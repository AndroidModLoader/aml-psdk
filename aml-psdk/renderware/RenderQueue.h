#ifndef __AML_PSDK_RENDERQUEUE_H
#define __AML_PSDK_RENDERQUEUE_H

#include "RwMatrix.h"
#include <cstring>

struct RQShader;

enum RQCommand : u32
{
    rqVertexBufferSelect,
    rqVertexBufferCreate,
    rqVertexBufferUpdate,
    rqVertexBufferCPU,
    rqVertexBufferDelete,
    rqIndexBufferSelect,
    rqIndexBufferCreate,
    rqIndexBufferUpdate,
    rqIndexBufferCPU,
    rqIndexBufferDelete,
    rqVertexStateCreate,
    rqVertexStateApply,
    rqVertexStateDelete,
    rqSetVertexDescription,
    rqDrawIndexed,
    rqDrawNonIndexed,
    rqBuildShader,
    rqSelectShader,
    rqDeleteShader,
    rqInitTexture,
    rqTextureMipMode,
    rqTextureWrap,
    rqTextureMip,
    rqTextureAniso,
    rqSelectTexture,
    rqDeleteTexture,
    rqTargetCreate,
    rqTargetSelect,
    rqTargetDelete,
    rqTargetViewport,
    rqTargetClear,
    #if defined(GTASA) || defined(AML64)
        rqTargetScissor,
    #endif
    rqEnableDepthRead,
    rqEnableDepthWrite,
    rqEnableBlend,
    rqBlendFunc,
    rqDepthFunc,
    rqSetCull,
    #ifdef GTASA
        rqDisableCull,
    #endif
    rqSetAlphaTest,
    #ifdef GTASA
        rqSetZBias,
        rqSetWindingOrder,
    #endif
    rqFree,
    rqCopy,
    rqInit,
    rqReadPixels,
    rqSwapBuffers,
    rqDebugMarker,
    rqShutdown,
    #ifdef GTASA
        rqCleanup,
    #endif
    RQC_MAX
};

enum RQConstantType : u32
{
    RQCT_Float,
    RQCT_Vec2,
    RQCT_Vec3,
    RQCT_Vec4,
    RQCT_Mat33,
    RQCT_Mat44,
    RQCT_Bones,
    RQCT_Attribute,
    RQCT_MAX
};

enum RQCapability : u32
{
    RQC_Depth24,
    RQC_PackedDepthStencil,
    RQC_NonLinearZ,
    RQC_DXT,
    RQC_ATC,
    RQC_PVR,
    RQC_RenderRGBA8,
    RQC_Aniso,
    RQC_LowMemory,
    RQC_VertexState,
    RQC_BinningControl,
    RQC_AlphaTest,
    RQC_IsAdreno320,
    RQC_IsMali,
    #ifdef GTASA
        RQC_SlowGPU,
        RQC_PS3,
    #endif
    RQC_MAXCAP
};

enum RQDrawMode : u32
{
    RDM_Tris,
    RDM_TriStrip,
    RDM_TriFan,
    RDM_Quads,
    RDM_Lines,
    RDM_LineStrip
};

enum RQVertexAttributeType : u32
{
    VAT_Position,
    VAT_TexCoord,
    VAT_Normal,
    VAT_Color,
    VAT_BoneWeight,
    VAT_BoneIndices,
    #ifdef GTASA
        VAT_Color2,
    #endif
    VAT_MAX
};

enum RQVertexAttributeFormat : u32
{
    VAF_Float,
    VAF_Byte,
    VAF_UByte,
    VAF_Short,
    VAF_UShort,
    #ifdef GTASA
        VAF_CMP,
    #endif
};

struct RQVertexAttributeDescription
{
    bool enabled;
    bool normalized;
    u32 count;
    u32 stride;
    u32 offset;
    RQVertexAttributeFormat format;
};
CHECKSIZE(RQVertexAttributeDescription, 0x14, 0x14);

struct RQVertexBufferDescription
{
    RQVertexAttributeDescription attributes[VAT_MAX] = {};
};

typedef void (*RQCommandFunction)(char*& data);

DECL_CLASS(RenderQueue)
    // Construct/Deconstruct functions
    DECL_CTORCALL(RenderQueue, _ZN11RenderQueueC2Ev);
    DECL_DTORCALL(RenderQueue, _ZN11RenderQueueD2Ev);

    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialize, _ZN11RenderQueue10InitializeEv, void);
    DECL_FASTCALL_SIMPLE(Kill, _ZN11RenderQueue4KillEv, void);

    // Member functions
    DECL_THISCALL_HEAD(ProcessCommand, _ZN11RenderQueue14ProcessCommandEPc, char*, char* command)
    DECL_THISCALL_TAIL(ProcessCommand, command)
    DECL_THISCALL_SIMPLE(Process, _ZN11RenderQueue7ProcessEv, bool);
    DECL_THISCALL_SIMPLE(Reset, _ZN11RenderQueue5ResetEv, void);
    DECL_THISCALL_SIMPLE(Flush, _ZN11RenderQueue5FlushEv, void);
    #ifdef GTASA
        DECL_THISCALL_SIMPLE(Finish, _ZN11RenderQueue6FinishEv, void);
    #endif

    // Payload bytes, excluding the 4-byte command header. Variable sizes need the packet.
    static constexpr i32 GetCommandSize(RQCommand command)
    {
        constexpr i32 ptr = sizeof(void*);
        switch(command)
        {
            case rqVertexBufferSelect: case rqVertexBufferCreate: case rqVertexBufferDelete:
            case rqIndexBufferSelect: case rqIndexBufferCreate: case rqIndexBufferDelete:
            case rqVertexStateApply: case rqVertexStateDelete: case rqDeleteShader:
            case rqInitTexture: case rqDeleteTexture: case rqFree:
            case rqTargetCreate: case rqTargetSelect: case rqTargetDelete: return ptr;
            case rqVertexStateCreate: return 3 * ptr + sizeof(RQVertexBufferDescription);
            case rqSetVertexDescription: return 4 + sizeof(RQVertexBufferDescription);
            case rqDrawIndexed: case rqTextureWrap: return ptr + 8;
            case rqDrawNonIndexed: return 12;
            #ifdef GTASA
                case rqBuildShader: return 3 * ptr + 4;
            #else
                case rqBuildShader: return 3 * ptr;
            #endif
            case rqTextureMipMode: case rqTextureAniso: case rqSelectTexture: return ptr + 4;
            #if defined(GTASA) || defined(AML64)
                case rqTargetScissor:
            #endif
            case rqTargetViewport: return 16;
            case rqTargetClear: return 28;
            #ifdef GTASA
                case rqDisableCull: case rqSetZBias: case rqSetWindingOrder:
            #endif
            case rqEnableDepthRead: case rqEnableDepthWrite: case rqEnableBlend:
            case rqDepthFunc: case rqSetCull: return 4;
            case rqBlendFunc: case rqSetAlphaTest: return 8;
            case rqCopy: return 2 * ptr + 4;
            case rqReadPixels: return 16 + ptr;
            #ifdef GTASA
                case rqCleanup:
            #endif
            case rqInit: case rqSwapBuffers: case rqDebugMarker: case rqShutdown: return 0;
            default: return -1;
        }
    }

    static i32 GetCommandSize(const char* command, const char* end)
    {
        if(!command || !end || command >= end || end - command < 4 || end - command > INT32_MAX) return -1;
        auto read = [](const char* p)
        {
            u32 value;
            std::memcpy(&value, p, sizeof(value));
            return value;
        };
        RQCommand id = (RQCommand)(read(command) & 0xFFFF);
        const char* data = command + 4;
        i32 size = GetCommandSize(id);
        if(size >= 0) return end - data >= size ? size : -1;

        auto skipData = [&](u64 bytes)
        {
            #ifdef GTASA
                // SA aligns both the start address and the length of inline data.
                constexpr u64 mask = sizeof(void*) - 1;
                bytes = ((bytes + mask) & ~mask) + (-(uptr)data & mask);
            #endif
            if(bytes > (u64)(end - data)) return false;
            data += bytes;
            return true;
        };
        constexpr i32 ptr = sizeof(void*);
        switch(id)
        {
            case rqVertexBufferUpdate: case rqIndexBufferUpdate:
            case rqVertexBufferCPU: case rqIndexBufferCPU:
            {
                bool update = id == rqVertexBufferUpdate || id == rqIndexBufferUpdate;
                i32 header = update ? ptr + 4 : 4;
                if(end - data < header) return -1;
                data += header;
                u32 bytes = read(data - 4);
                if((bytes || !update) && !skipData(bytes)) return -1;
                break;
            }
            case rqTextureMip:
            {
                if(end - data < ptr + 12) return -1;
                data += ptr + 12;
                u32 inlineSize = read(data - 4);
                #ifdef GTASA
                    u32 bytes = inlineSize ? read(data - 8) : ptr;
                #else
                    u32 bytes = inlineSize ? inlineSize : ptr;
                #endif
                if(!skipData(bytes)) return -1;
                break;
            }
            case rqSelectShader:
            {
                constexpr u8 sizes[RQCT_MAX] = { 4, 8, 12, 16, 64, 64, 0, 16 };
                if(end - data < ptr) return -1;
                data += ptr;
                for(;;)
                {
                    if(end - data < 4) return -1;
                    u32 type = read(data);
                    data += 4;
                    if(type == RQCT_MAX) break;
                    if(type > RQCT_MAX || end - data < 4) return -1;
                    u64 bytes = type == RQCT_Bones ? (u64)read(data) * 16 : sizes[type];
                    data += 4;
                    if(!skipData(bytes)) return -1;
                }
                break;
            }
            default: return -1;
        }
        return (i32)(data - (command + 4));
    }

    static const char* GetNextCommand(const char* command, const char* end)
    {
        i32 size = GetCommandSize(command, end);
        return size < 0 ? nullptr : command + 4 + size;
    }

    // Member values
    RQCommandFunction commands[RQC_MAX];
    i32 commandSizes[RQC_MAX]; // Some 64-bit entries still report 32-bit sizes.
    const char* commandNames[RQC_MAX];
    #ifdef GTASA
        bool multiThread;
        bool useMutex;
        void* commandMutex;
    #endif
    char* queueStart;
    char* queueEnd;
    char* renderPointer;
    bool flushQueue;
    #ifdef GTASA
        bool finishQueue;
    #endif
    char* mainPointer;
    char* mainWorkPointer;
    RQCommand curQueueingCommand;
DECL_CLASS_END()

#ifdef GTAVC
    CHECKSIZE(RenderQueue, 0x238, 0x3D0);
    CHECKSIZE(RQVertexBufferDescription, 0x78, 0x78);
    DECL_OBJECT_PLT_GLOBAL(RQVertexBufferDescription, activeDesc, BYBIT(0x396714, 0x57AE28));
    DECL_OBJECT_PLT_GLOBAL(RQVertexBufferDescription, cachedDescription, BYBIT(0x3943C4, 0x5768D8));
    DECL_OBJECT_PLT_GLOBAL(RenderQueue*, renderQueue, BYBIT(0x395B40, 0x5796A8));
    DECL_OBJECT_ARRAY_PLT_GLOBAL(bool, RQCaps, BYBIT(0x394D84, 0x577BA0));
    DECL_OBJECT_PLT_GLOBAL(i32, RQMaxBones, BYBIT(0x3959AC, 0x579388));
    DECL_OBJECT_PLT_GLOBAL(const char*, rqVendor, BYBIT(0x394588, 0x576C68));
    DECL_OBJECT_PLT_GLOBAL(const char*, rqRenderer, BYBIT(0x3965A8, 0x57AB48));
#elif defined(GTASA)
    CHECKSIZE(RenderQueue, 0x27C, 0x430);
    CHECKSIZE(RQVertexBufferDescription, 0x8C, 0x8C);
    DECL_OBJECT_PLT_GLOBAL(RQVertexBufferDescription, activeDesc, BYBIT(0x679F38, 0x851E80));
    DECL_OBJECT_PLT_GLOBAL(RQVertexBufferDescription, cachedDescription, BYBIT(0x6790A8, 0x850178));
    DECL_OBJECT_PLT_GLOBAL(RenderQueue*, renderQueue, BYBIT(0x6778B4, 0x84D190));
    DECL_OBJECT_ARRAY_PLT_GLOBAL(bool, RQCaps, BYBIT(0x676F0C, 0x84BE58));
    DECL_OBJECT_PLT_GLOBAL(i32, RQMaxBones, BYBIT(0x678A78, 0x84F518));
    DECL_OBJECT_PLT_GLOBAL(const char*, rqVendor, BYBIT(0x6781EC, 0x84E3F0));
    DECL_OBJECT_PLT_GLOBAL(const char*, rqRenderer, BYBIT(0x6776E0, 0x84CDF0));
#endif

#define activeDesc activeDesc()
#define cachedDescription cachedDescription()
#define renderQueue renderQueue()
#define RQMaxBones RQMaxBones()
#define rqVendor rqVendor()
#define rqRenderer rqRenderer()

inline bool RQHasCap(RQCapability cap) { return RQCaps[cap]; }

DECL_FASTCALL_SIMPLE_GLO(RQGetVendor, _Z11RQGetVendorv, const char*);
DECL_FASTCALL_SIMPLE_GLO(RQGetRenderer, _Z13RQGetRendererv, const char*);
DECL_FASTCALL_SIMPLE_GLO(RQ_CheckError, _Z13RQ_CheckErrorPKcS0_i, void, const char* functionName, const char* file, i32 line);
DECL_FASTCALL_SIMPLE_GLO(RQ_CheckThread, _Z14RQ_CheckThreadv, void);
// The game calls free() on both shader sources. Pass two separately allocated strings.
#ifdef GTAVC
    DECL_FASTCALL_SIMPLE_GLO(RQCreateShader, _Z14RQCreateShaderPKcS0_, RQShader*, const char* pSource, const char* vSource);
#elif defined(GTASA)
    DECL_FASTCALL_SIMPLE_GLO(RQCreateShader, _Z14RQCreateShaderPKcS0_j, RQShader*, const char* pSource, const char* vSource, u32 flags);
#endif
DECL_FASTCALL_SIMPLE_GLO(RQDeleteShader, _Z14RQDeleteShaderP8RQShader, void, RQShader* toDelete);
DECL_FASTCALL_SIMPLE_GLO(RQVertexAttrFormatToGL, _Z22RQVertexAttrFormatToGL23RQVertexAttributeFormat, u32, RQVertexAttributeFormat format);
DECL_FASTCALL_SIMPLE_GLO(RQSetDescription, _Z16RQSetDescriptionRK25RQVertexBufferDescription, void, RQVertexBufferDescription const& description);
DECL_FASTCALL_SIMPLE_GLO(RQDrawIndexed, _Z13RQDrawIndexedP8RQShader10RQDrawModejPv, void, RQShader* withShader, RQDrawMode mode, u32 count, void* indexOffset);
DECL_FASTCALL_SIMPLE_GLO(RQDrawNonIndexed, _Z16RQDrawNonIndexedP8RQShader10RQDrawModejj, void, RQShader* withShader, RQDrawMode mode, u32 offset, u32 count);

#endif // __AML_PSDK_RENDERQUEUE_H
