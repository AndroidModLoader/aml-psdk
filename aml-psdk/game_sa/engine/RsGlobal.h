#ifndef __AML_PSDK_SARSGLOBAL_H
#define __AML_PSDK_SARSGLOBAL_H

#include <aml-psdk/game_sa/plugin.h>
#include <aml-psdk/renderware/RwVector.h>

struct RwCamera;

enum RsInputDeviceType : i32
{
    rsKEYBOARD = 0,
    rsMOUSE = 1,
    rsPAD = 2,
};

enum RsEventStatus : i32
{
    rsEVENTERROR = 0,
    rsEVENTPROCESSED = 1,
    rsEVENTNOTPROCESSED = 2,
};

enum RsEvent : i32
{
    rsCAMERASIZE = 0,
    rsCOMMANDLINE = 1,
    rsFILELOAD = 2,
    rsINITDEBUG = 3,
    rsINPUTDEVICEATTACH = 4,
    rsLEFTBUTTONDOWN = 5,
    rsLEFTBUTTONUP = 6,
    rsMOUSEMOVE = 7,
    rsMOUSEWHEELMOVE = 8,
    rsPLUGINATTACH = 9,
    rsREGISTERIMAGELOADER = 10,
    rsRIGHTBUTTONDOWN = 11,
    rsRIGHTBUTTONUP = 12,
    rsMIDDLEBUTTONDOWN = 13,
    rsMIDDLEBUTTONUP = 14,
    rsMOUSEWHEELMOVEDUP = 15,
    rsMOUSEWHEELMOVEDDOWN = 16,
    rsFIRST_XBUTTONUP = 17,
    rsSECOND_XBUTTONUP = 18,
    rsFIRST_XBUTTONDOWN = 19,
    rsSECOND_XBUTTONDOWN = 20,
    rsRWINITIALIZE = 21,
    rsRWTERMINATE = 22,
    rsSELECTDEVICE = 23,
    rsINITIALIZE = 24,
    rsTERMINATE = 25,
    rsIDLE = 26,
    rsFRONTENDIDLE = 27,
    rsKEYDOWN = 28,
    rsKEYUP = 29,
    rsQUITAPP = 30,
    rsPADBUTTONDOWN = 31,
    rsPADBUTTONUP = 32,
    rsPADANALOGUELEFT = 33,
    rsPADANALOGUELEFTRESET = 34,
    rsPADANALOGUERIGHT = 35,
    rsPADANALOGUERIGHTRESET = 36,
    rsPREINITCOMMANDLINE = 37,
    rsACTIVATE = 38,
    rsSETMEMORYFUNCS = 39,
};

typedef RsEventStatus (*RsInputEventHandler)(RsEvent event, void *param);

struct RsKeyStatus
{
    i32 keyCharCode;
};
CHECKSIZE(RsKeyStatus, 0x04, 0x04);

struct RsInputDevice
{
    RsInputDeviceType inputDeviceType;
    i32 used;
    RsInputEventHandler inputEventHandler;
};
CHECKSIZE(RsInputDevice, 0x0C, 0x10);

struct psGlobalType
{
    i32 fullScreen;
    RwV2d lastMousePos;
    u32 lastRenderTime;
};
CHECKSIZE(psGlobalType, 0x10, 0x10);

struct RsGlobalType
{
    const char *appName;
    union
    {
        i32 maximumWidth;
        i32 screenWidth;
    };
    union
    {
        i32 maximumHeight;
        i32 screenHeight;
    };
    i32 maxFPS;
    i32 quit;

    void *ps; /* platform specific data */

    RsInputDevice keyboard;
    RsInputDevice mouse;
    RsInputDevice pad;
};
CHECKSIZE(RsGlobalType, 0x3C, 0x50);

DECL_FASTCALL_SIMPLE_GLO(RsInitialize, _Z12RsInitializev, i32);
DECL_FASTCALL_SIMPLE_GLO(RsTerminate, _Z11RsTerminatev, void);
DECL_FASTCALL_SIMPLE_GLO(RsRwInitialize, _Z14RsRwInitializePv, i32, void* param);
DECL_FASTCALL_SIMPLE_GLO(RsRwTerminate, _Z13RsRwTerminatev, void);
DECL_FASTCALL_SIMPLE_GLO(RsTimer, _Z7RsTimerv, u32);
DECL_FASTCALL_SIMPLE_GLO(RsKeyFromScanCode, _Z17RsKeyFromScanCodehi, u8, u8 scanCode, i32 shift);
DECL_FASTCALL_SIMPLE_GLO(RsEventHandler, _Z14RsEventHandler7RsEventPv, RsEventStatus, RsEvent event, void* param);
DECL_FASTCALL_SIMPLE_GLO(RsKeyboardEventHandler, _Z22RsKeyboardEventHandler7RsEventPv, RsEventStatus, RsEvent event, void* param);
DECL_FASTCALL_SIMPLE_GLO(RsMouseEventHandler, _Z19RsMouseEventHandler7RsEventPv, RsEventStatus, RsEvent event, void* param);
DECL_FASTCALL_SIMPLE_GLO(RsPadEventHandler, _Z17RsPadEventHandler7RsEventPv, RsEventStatus, RsEvent event, void* param);
DECL_FASTCALL_SIMPLE_GLO(RsInputDeviceAttach, _Z19RsInputDeviceAttach17RsInputDeviceTypePF13RsEventStatus7RsEventPvE, i32, RsInputDeviceType type, RsInputEventHandler handler);
DECL_FASTCALL_SIMPLE_GLO(RsCameraBeginUpdate, _Z19RsCameraBeginUpdateP8RwCamera, i32, RwCamera* camera);
DECL_FASTCALL_SIMPLE_GLO(RsCameraShowRaster, _Z18RsCameraShowRasterP8RwCamera, void, RwCamera* camera);

DECL_OBJECT_PLT_GLOBAL(psGlobalType, PsGlobal, BYBIT(0x67830C, 0x84E630) );
#define PsGlobal PsGlobal()

DECL_OBJECT_PLT_GLOBAL(RsGlobalType, RsGlobal, BYBIT(0x67910C, 0x850240) );
#define RsGlobal RsGlobal()

#endif // __AML_PSDK_SARSGLOBAL_H
