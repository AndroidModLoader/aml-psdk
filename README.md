# AML Plugin SDK

A Plugin SDK for an easier mods creation for everyone!

If your code is very performance heavy, you might want to use your own stuff. Otherwise, feel free to use it!

Supported games:
- GTA: SA v2.00
- GTA: SA v2.10 (64-bit)
- GTA: Vice City (32-bit and 64-bit)

# How to use me?
It's an empty project. Simply open it in VS Code (preferred way) and start doing everything right there!

# Requirements
- Android NDK, C++17 or newer

I personally recommend using Visual Studio Code (VS Code) with PowerShell for better developing experience. If you're on Android, you're free to use different stuff, such as **AIDE - Android IDE**. You can also use AndroidIDE by **itsaky** if you know how to get it. Nothing limits your freedom!

# Loading game functions

Android Clang builds resolve the function pointers kept by the linker at startup. Keep `-Wl,--gc-sections` enabled. AML initializes at priority 101, the SDK resolves functions at 102, and event listener storage initializes at 103. Use ordinary C++ initialization or `OnModLoad` to access them. Wait for the game to initialize its pools before creating peds or vehicles.

For custom linker scripts or mods that export SDK function pointers to other libraries, add `-DPSDK_LEGACY_BINDINGS` to all translation units to use the previous lookup behavior. Both modes read PLT-backed globals through the game's live slots.

# Member functions

Use `DECL_THISCALL_SIMPLE` with the parameter declarations in one pair of parentheses and the arguments in another. The wrapper supplies `this` automatically. Omit both lists for methods without arguments.

```cpp
DECL_THISCALL_SIMPLE(Clear, _ZN11CPlayerInfo5ClearEv, void);
DECL_THISCALL_SIMPLE(BlowUpRCBuggy, _ZN11CPlayerInfo13BlowUpRCBuggyEb, void, (bool blowUp), (blowUp));
```

# Screen dimensions and render queue

Include your game's `engine/RsGlobal.h` before `<aml-psdk/renderware/RenderQueue.h>`. Use `RsGlobal.maximumWidth` and `RsGlobal.maximumHeight` for the HUD in both games. SA also calls these fields `screenWidth` and `screenHeight`. VC's separate `width` and `height` can stay unchanged after a resize.

VC ARM64 adds `rqTargetScissor` at index 31, so use named commands. Some ARM64 `commandSizes` entries still contain 32-bit sizes. `RenderQueue::GetCommandSize(rqCopy)` returns the correct payload size for the build (20 bytes on ARM64, 12 on ARMv7). The ID-only overload returns `-1` for variable or unknown commands.

To inspect a stable queue without executing commands, pass the address of the 4-byte command header and the end of committed data (`mainPointer`). `queueEnd` marks the buffer capacity. Keep the queue stable while reading. If you copy an SA queue, preserve its alignment modulo `sizeof(void*)`.

```cpp
const char* command = renderQueue->renderPointer;
const char* end = renderQueue->mainPointer;
while(command < end)
{
    const char* next = RenderQueue::GetNextCommand(command, end);
    if(!next) break;
    // The full packet occupies [command, next).
    command = next;
}
```

`RenderQueue::GetCommandSize(command, end)` also handles inline buffers, texture mips and shader constants. It excludes the 4-byte header. Unknown or truncated packets return `-1` for size and `nullptr` for the next pointer. `ProcessCommand` executes the command.

Both games free the two source strings passed to `RQCreateShader`. Allocate each separately with `strdup` or `malloc`. For multiple quads, use indexed triangles or non-indexed quads. The native indexed quad path reuses the same index pointer for every group.

# Vice City examples

- [Health regen](examples/game_vc/health_regen/main.cpp) restores one HP per game second after seven seconds without losing health or armour.
- [Speedometer](examples/game_vc/speedometer/main.cpp) shows the current speed and each vehicle's best speed on the HUD.
- [Model inspector](examples/game_vc/model_inspector/main.cpp) logs ped and object model IDs and positions on first render and on model changes. Filter logcat by `VCModels`.

Each example has its own `Android.mk` and `build.ps1`. Build from the example folder with `./build.ps1` after setting `ndkpath.txt`.

Use the destructor event's `.before` phase to read a live entity and its extended data. The extender releases the record after the native destructor returns. VC can delete objects through `objectDeletingDtorEvent` without calling `objectDtorEvent` on ARM64.

# Additional information
The project for GTA-games is trying to utilise names that are found in DK22Pac/plugin-sdk for compatibility and better user experience. Check out the PC version!

# Mods using PSDK (source code available, there is more mods now!)
- https://github.com/AndroidModLoader/GTASA_OnlineRadio
- https://github.com/TecoReacviteGaming/GTASA_CLEOVisualObject
- https://github.com/AndroidModLoader/GTASA_PedFuncs
- https://github.com/odeviceblack/aml-bikeflipfix
- and many more..!
