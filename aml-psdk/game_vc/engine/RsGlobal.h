#ifndef __AML_PSDK_VCRSGLOBAL_H
#define __AML_PSDK_VCRSGLOBAL_H

#include <aml-psdk/game_vc/plugin.h>

struct RwCamera;
struct RwImage;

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
};

typedef RsEventStatus (*RsInputEventHandler)(RsEvent event, void *param);

struct RsKeyStatus
{
    i32 keyCharCode;
};
CHECKSIZE(RsKeyStatus, 0x04, 0x04);

struct RsPadButtonStatus
{
    i32 padID;
};
CHECKSIZE(RsPadButtonStatus, 0x04, 0x04);

struct RsInputDevice
{
    RsInputDeviceType inputDeviceType;
    i32 used;
    RsInputEventHandler inputEventHandler;
};
CHECKSIZE(RsInputDevice, 0x0C, 0x10);

struct RsGlobalType
{
    const char *appName;
    i32 width;
    i32 height;
    i32 maximumWidth;
    i32 maximumHeight;
    i32 maxFPS;
    i32 quit;

    void *ps;

    RsInputDevice keyboard;
    RsInputDevice mouse;
    RsInputDevice pad;
};
CHECKSIZE(RsGlobalType, 0x44, 0x58);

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
DECL_FASTCALL_SIMPLE_GLO(RsGrabScreen, _Z12RsGrabScreenP8RwCamera, RwImage*, RwCamera* camera);

DECL_OBJECT_PLT_GLOBAL(RsGlobalType, RsGlobal, BYBIT(0x396080, 0x57A110) );
#define RsGlobal RsGlobal()

#endif // __AML_PSDK_VCRSGLOBAL_H
