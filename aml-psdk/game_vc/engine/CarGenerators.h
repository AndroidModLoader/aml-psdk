#ifndef __AML_PSDK_VCCARGENERATORS_H
#define __AML_PSDK_VCCARGENERATORS_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

DECL_CLASS(CCarGenerator)
    // Member values
    i32 m_nModelId;
    CVector m_vPos;
    float m_fAngle;
    i16 m_nPrimaryColor;
    i16 m_nSecondaryColor;
    u8 m_nForceSpawn;
    u8 m_nAlarm;
    u8 m_nDoorLock;
    u16 m_nMinDelay;
    u16 m_nMaxDelay;
    u32 m_nTimeNextGen;
    i32 m_nVehicleHandle;
    u16 m_nUsesRemaining;
    bool m_bIsBlocking;

    // Member functions
    DECL_THISCALL_HEAD(Setup, _ZN13CCarGenerator5SetupEffffisshhhtt, void, float x, float y, float z, float angle, i32 modelId, i16 primaryColor, i16 secondaryColor, u8 forceSpawn, u8 alarm, u8 doorLock, u16 minDelay, u16 maxDelay)
    DECL_THISCALL_TAIL(Setup, x, y, z, angle, modelId, primaryColor, secondaryColor, forceSpawn, alarm, doorLock, minDelay, maxDelay)
    DECL_THISCALL_SIMPLE(SwitchOn, _ZN13CCarGenerator8SwitchOnEv, void);
    DECL_THISCALL_SIMPLE(SwitchOff, _ZN13CCarGenerator9SwitchOffEv, void);
    DECL_THISCALL_SIMPLE(CalcNextGen, _ZN13CCarGenerator11CalcNextGenEv, u32);
    DECL_THISCALL_HEAD(CheckForBlockage, _ZN13CCarGenerator16CheckForBlockageEi, bool, i32 modelId)
    DECL_THISCALL_TAIL(CheckForBlockage, modelId)
    DECL_THISCALL_SIMPLE(CheckIfWithinRangeOfAnyPlayers, _ZN13CCarGenerator30CheckIfWithinRangeOfAnyPlayersEv, bool);
    DECL_THISCALL_SIMPLE(DoInternalProcessing, _ZN13CCarGenerator20DoInternalProcessingEv, void);
    DECL_THISCALL_SIMPLE(Process, _ZN13CCarGenerator7ProcessEv, void);

    bool IsActive() const { return m_nUsesRemaining != 0; }
    void SetActive(bool active)
    {
        if(active == IsActive()) return;
        if(active) SwitchOn();
        else SwitchOff();
    }
DECL_CLASS_END()
CHECKSIZE(CCarGenerator, 0x2C, 0x2C);

DECL_CLASS(CTheCarGenerators)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN17CTheCarGenerators4InitEv, void);
    DECL_FASTCALL_SIMPLE(CreateCarGenerator, _ZN17CTheCarGenerators18CreateCarGeneratorEffffisshhhtt, i32, float x, float y, float z, float angle, i32 modelId, i16 primaryColor, i16 secondaryColor, u8 forceSpawn, u8 alarm, u8 doorLock, u16 minDelay, u16 maxDelay);
    DECL_FASTCALL_SIMPLE(Process, _ZN17CTheCarGenerators7ProcessEv, void);
    DECL_FASTCALL_SIMPLE(SaveAllCarGenerators, _ZN17CTheCarGenerators20SaveAllCarGeneratorsEPhPj, void, u8* buffer, u32* size);
    DECL_FASTCALL_SIMPLE(LoadAllCarGenerators, _ZN17CTheCarGenerators20LoadAllCarGeneratorsEPhj, void, u8* buffer, u32 size);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CCarGenerator, CarGeneratorArray, BYBIT(0x3945B4, 0x576CC8));
    DECL_VALUE_PLT_U32(NumOfCarGenerators, BYBIT(0x394A68, 0x5775B8));
    DECL_VALUE_PLT_U32(CurrentActiveCount, BYBIT(0x396F3C, 0x57BE70));
    DECL_VALUE_PLT_U8(ProcessCounter, BYBIT(0x396CD8, 0x57B9C0));
    DECL_VALUE_PLT_U8(GenerateEvenIfPlayerIsCloseCounter, BYBIT(0x3954F4, 0x578A50));

    static CCarGenerator* Get(i32 index)
    {
        return index >= 0 && (u32)index < NumOfCarGenerators() ? &CarGeneratorArray()[index] : nullptr;
    }
DECL_CLASS_END()

#define CarGeneratorArray CarGeneratorArray()
#define NumOfCarGenerators NumOfCarGenerators()
#define CurrentActiveCount CurrentActiveCount()
#define ProcessCounter ProcessCounter()
#define GenerateEvenIfPlayerIsCloseCounter GenerateEvenIfPlayerIsCloseCounter()

#endif // __AML_PSDK_VCCARGENERATORS_H
