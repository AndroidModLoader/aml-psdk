#ifndef __AML_PSDK_SARUNNINGSCRIPT_H
#define __AML_PSDK_SARUNNINGSCRIPT_H

#include <aml-psdk/game_sa/plugin.h>

struct CPed;
struct CTask;

enum eScriptParameterType
{
    SCRIPTPARAM_END_OF_ARGUMENTS,
    SCRIPTPARAM_STATIC_INT_32BITS,
    SCRIPTPARAM_GLOBAL_NUMBER_VARIABLE,
    SCRIPTPARAM_LOCAL_NUMBER_VARIABLE,
    SCRIPTPARAM_STATIC_INT_8BITS,
    SCRIPTPARAM_STATIC_INT_16BITS,
    SCRIPTPARAM_STATIC_FLOAT,
    SCRIPTPARAM_GLOBAL_NUMBER_ARRAY,
    SCRIPTPARAM_LOCAL_NUMBER_ARRAY,
    SCRIPTPARAM_STATIC_SHORT_STRING,
    SCRIPTPARAM_GLOBAL_SHORT_STRING_VARIABLE,
    SCRIPTPARAM_LOCAL_SHORT_STRING_VARIABLE,
    SCRIPTPARAM_GLOBAL_SHORT_STRING_ARRAY,
    SCRIPTPARAM_LOCAL_SHORT_STRING_ARRAY,
    SCRIPTPARAM_STATIC_PASCAL_STRING,
    SCRIPTPARAM_STATIC_LONG_STRING,
    SCRIPTPARAM_GLOBAL_LONG_STRING_VARIABLE,
    SCRIPTPARAM_LOCAL_LONG_STRING_VARIABLE,
    SCRIPTPARAM_GLOBAL_LONG_STRING_ARRAY,
    SCRIPTPARAM_LOCAL_LONG_STRING_ARRAY,
};

enum eButtonID
{
    BUTTON_LEFT_STICK_X,
    BUTTON_LEFT_STICK_Y,
    BUTTON_RIGHT_STICK_X,
    BUTTON_RIGHT_STICK_Y,
    BUTTON_LEFT_SHOULDER1,
    BUTTON_LEFT_SHOULDER2,
    BUTTON_RIGHT_SHOULDER1,
    BUTTON_RIGHT_SHOULDER2,
    BUTTON_DPAD_UP,
    BUTTON_DPAD_DOWN,
    BUTTON_DPAD_LEFT,
    BUTTON_DPAD_RIGHT,
    BUTTON_START,
    BUTTON_SELECT,
    BUTTON_SQUARE,
    BUTTON_TRIANGLE,
    BUTTON_CROSS,
    BUTTON_CIRCLE,
    BUTTON_LEFTSHOCK,
    BUTTON_RIGHTSHOCK,
};

union tScriptParam
{
    unsigned int uParam;
    int iParam;
    float fParam;
    B32MACRO( void *pParam; ) // only possible on 32-bit version.
    B32MACRO( char *szParam; ) // only possible on 32-bit version.
};

DECL_CLASS(CRunningScript)
    // Member functions
    DECL_THISCALL_SIMPLE(CanAllowMissionReplay, _ZN14CRunningScript21CanAllowMissionReplayEv, bool);
    DECL_THISCALL_SIMPLE(CollectNextParameterWithoutIncreasingPC, _ZN14CRunningScript39CollectNextParameterWithoutIncreasingPCEv, int);
    DECL_THISCALL_SIMPLE(GetIndexOfGlobalVariable, _ZN14CRunningScript24GetIndexOfGlobalVariableEv, u16);
    DECL_THISCALL_SIMPLE(Init, _ZN14CRunningScript4InitEv, void);
    DECL_THISCALL_SIMPLE(ShutdownThisScript, _ZN14CRunningScript18ShutdownThisScriptEv, void);
    DECL_THISCALL_SIMPLE(Process, _ZN14CRunningScript7ProcessEv, u8);
    DECL_THISCALL_SIMPLE(ProcessOneCommand, _ZN14CRunningScript17ProcessOneCommandEv, i8);
    DECL_THISCALL_SIMPLE(DoDeatharrestCheck, _ZN14CRunningScript18DoDeatharrestCheckEv, void);

    DECL_THISCALL_SIMPLE(GetPointerToLocalVariable, _ZN14CRunningScript25GetPointerToLocalVariableEj, i32*, (u32 VarIndex), (VarIndex));

    DECL_THISCALL_SIMPLE(GetPointerToLocalArrayElement, _ZN14CRunningScript29GetPointerToLocalArrayElementEjth, i32*, (u32 BaseAddress, u16 ElementNumber, u8 SizeOfEachElement), (BaseAddress, ElementNumber, SizeOfEachElement));

    DECL_THISCALL_SIMPLE(ReadArrayInformation, _ZN14CRunningScript20ReadArrayInformationEiPtPi, void, (i32 bUpdatePC, u16 *pReturnArrayBaseAddress, i32 *pReturnArrayIndex), (bUpdatePC, pReturnArrayBaseAddress, pReturnArrayIndex));

    DECL_THISCALL_SIMPLE(ReadTextLabelFromScript, _ZN14CRunningScript23ReadTextLabelFromScriptEPch, void, (char *pStringToFill, u8 MaxStringLength), (pStringToFill, MaxStringLength));

    DECL_THISCALL_SIMPLE(CollectParameters, _ZN14CRunningScript17CollectParametersEs, void, (i16 number), (number));

    DECL_THISCALL_SIMPLE(StoreParameters, _ZN14CRunningScript15StoreParametersEs, void, (i16 number), (number));

    DECL_THISCALL_SIMPLE(ReadParametersForNewlyStartedScript, _ZN14CRunningScript35ReadParametersForNewlyStartedScriptEPS_, void, (CRunningScript *pNewScript), (pNewScript));

    DECL_THISCALL_SIMPLE(GetPointerToScriptVariable, _ZN14CRunningScript26GetPointerToScriptVariableEh, tScriptParam*, (unsigned char variableType), (variableType));

    DECL_THISCALL_SIMPLE(AddScriptToList, _ZN14CRunningScript15AddScriptToListEPPS_, void, (CRunningScript **ppList), (ppList));

    DECL_THISCALL_SIMPLE(RemoveScriptFromList, _ZN14CRunningScript20RemoveScriptFromListEPPS_, void, (CRunningScript **ppList), (ppList));

    DECL_THISCALL_SIMPLE(IsPedDead, _ZN14CRunningScript9IsPedDeadEP4CPed, u8, (CPed* pPed), (pPed));

    DECL_THISCALL_SIMPLE(GivePedScriptedTask, _ZN14CRunningScript19GivePedScriptedTaskEiP5CTaski, void, (i32 iPedID, CTask *pTask, i32 CurrCommand), (iPedID, pTask, CurrCommand));

    DECL_THISCALL_SIMPLE(UpdatePC, _ZN14CRunningScript8UpdatePCEi, void, (i32 newPC), (newPC));

    DECL_THISCALL_SIMPLE(GetCorrectPedModelIndexForEmergencyServiceType, _ZN14CRunningScript46GetCorrectPedModelIndexForEmergencyServiceTypeEiPi, void, (i32 PedType, i32 *pPedModelIndex), (PedType, pPedModelIndex));

    DECL_THISCALL_SIMPLE(SetCharCoordinates, _ZN14CRunningScript18SetCharCoordinatesEP4CPedfffbb, void, (CPed *pPed, float NewX, float NewY, float NewZ, bool bWarpGang, bool bOffset), (pPed, NewX, NewY, NewZ, bWarpGang, bOffset));

    DECL_THISCALL_SIMPLE(ScriptTaskPickUpObject, _ZN14CRunningScript22ScriptTaskPickUpObjectEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(PlayAnimScriptCommand, _ZN14CRunningScript21PlayAnimScriptCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(UpdateCompareFlag, _ZN14CRunningScript17UpdateCompareFlagEh, void, (u8 result), (result));

    DECL_THISCALL_SIMPLE(LocateCharCommand, _ZN14CRunningScript17LocateCharCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(LocateCharCharCommand, _ZN14CRunningScript21LocateCharCharCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(LocateCharCarCommand, _ZN14CRunningScript20LocateCharCarCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(LocateCharObjectCommand, _ZN14CRunningScript23LocateCharObjectCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(LocateCarCommand, _ZN14CRunningScript16LocateCarCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(LocateObjectCommand, _ZN14CRunningScript19LocateObjectCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(CharInAngledAreaCheckCommand, _ZN14CRunningScript28CharInAngledAreaCheckCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(ObjectInAngledAreaCheckCommand, _ZN14CRunningScript30ObjectInAngledAreaCheckCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(FlameInAngledAreaCheckCommand, _ZN14CRunningScript29FlameInAngledAreaCheckCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(CharInAreaCheckCommand, _ZN14CRunningScript22CharInAreaCheckCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(CarInAreaCheckCommand, _ZN14CRunningScript21CarInAreaCheckCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(ObjectInAreaCheckCommand, _ZN14CRunningScript24ObjectInAreaCheckCommandEi, void, (i32 CurrCommand), (CurrCommand));

    DECL_THISCALL_SIMPLE(GetPadState, _ZN14CRunningScript11GetPadStateEtt, i16, (u16 PadNumber, u16 ButtonNumber), (PadNumber, ButtonNumber));

    DECL_THISCALL_SIMPLE(ThisIsAValidRandomCop, _ZN14CRunningScript21ThisIsAValidRandomCopEjiiiii, bool, (u32 PedModelIndex, i32 CopFlag, i32 SwatFlag, i32 FBIFlag, i32 ArmyFlag, i32 MiamiViceFlag), (PedModelIndex, CopFlag, SwatFlag, FBIFlag, ArmyFlag, MiamiViceFlag));

    DECL_THISCALL_SIMPLE(ThisIsAValidRandomPed, _ZN14CRunningScript21ThisIsAValidRandomPedEjiii, bool, (u32 PedType, i32 CivilianFlag, i32 GangFlag, i32 CriminalFlag), (PedType, CivilianFlag, GangFlag, CriminalFlag));

    DECL_THISCALL_SIMPLE(ProcessCommands0To99, _ZN14CRunningScript20ProcessCommands0To99Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands100To199, _ZN14CRunningScript23ProcessCommands100To199Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands200To299, _ZN14CRunningScript23ProcessCommands200To299Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands300To399, _ZN14CRunningScript23ProcessCommands300To399Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands400To499, _ZN14CRunningScript23ProcessCommands400To499Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands500To599, _ZN14CRunningScript23ProcessCommands500To599Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands600To699, _ZN14CRunningScript23ProcessCommands600To699Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands700To799, _ZN14CRunningScript23ProcessCommands700To799Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands800To899, _ZN14CRunningScript23ProcessCommands800To899Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands900To999, _ZN14CRunningScript23ProcessCommands900To999Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1000To1099, _ZN14CRunningScript25ProcessCommands1000To1099Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1100To1199, _ZN14CRunningScript25ProcessCommands1100To1199Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1200To1299, _ZN14CRunningScript25ProcessCommands1200To1299Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1300To1399, _ZN14CRunningScript25ProcessCommands1300To1399Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1400To1499, _ZN14CRunningScript25ProcessCommands1400To1499Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1500To1599, _ZN14CRunningScript25ProcessCommands1500To1599Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1600To1699, _ZN14CRunningScript25ProcessCommands1600To1699Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1700To1799, _ZN14CRunningScript25ProcessCommands1700To1799Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1800To1899, _ZN14CRunningScript25ProcessCommands1800To1899Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands1900To1999, _ZN14CRunningScript25ProcessCommands1900To1999Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands2000To2099, _ZN14CRunningScript25ProcessCommands2000To2099Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands2100To2199, _ZN14CRunningScript25ProcessCommands2100To2199Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands2200To2299, _ZN14CRunningScript25ProcessCommands2200To2299Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands2300To2399, _ZN14CRunningScript25ProcessCommands2300To2399Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands2400To2499, _ZN14CRunningScript25ProcessCommands2400To2499Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands2500To2599, _ZN14CRunningScript25ProcessCommands2500To2599Ei, i8, (int commandID), (commandID));

    DECL_THISCALL_SIMPLE(ProcessCommands2600To2699, _ZN14CRunningScript25ProcessCommands2600To2699Ei, i8, (int commandID), (commandID));

    // Member values
    CRunningScript *m_pNext;
    CRunningScript *m_pPrev;
    char            m_szName[8];
    unsigned char  *m_pBaseIP;
    unsigned char  *m_pCurrentIP;
    unsigned char  *m_apStack[8];
    unsigned short  m_nSP;
    tScriptParam    m_aLocalVars[40];
    int             m_anTimers[2];
    unsigned char   m_bIsActive;
    unsigned char   m_bCondResult;
    unsigned char   m_bUseMissionCleanup;
    unsigned char   m_bIsExternal;
    unsigned char   m_bTextBlockOverride;
    signed char     m_nScriptBrainType; // missing on PC
    unsigned int    m_nWakeTime;
    unsigned short  m_nLogicalOp;
    unsigned char   m_bNotFlag;
    unsigned char   m_bWastedBustedCheck;
    unsigned char   m_bWastedOrBusted;
    int             m_pSceneSkipIP; // not a pointer!
    unsigned char   m_bIsMission;
DECL_CLASS_END()
CHECKSIZE(CRunningScript, 0x100, 0x130);

DECL_OBJECT_ARRAY_PLT_GLOBAL(tScriptParam, ScriptParams, BYBIT(0x676F7C, 0x84BF38));

#define ScriptParams ScriptParams()

#endif // __AML_PSDK_SARUNNINGSCRIPT_H
