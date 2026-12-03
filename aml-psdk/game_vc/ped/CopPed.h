#ifndef __AML_PSDK_VCCOPPED_H
#define __AML_PSDK_VCCOPPED_H

#include "Ped.h"

struct CStinger;

enum eCopType : u32
{
    COP_TYPE_COP = 0,
    COP_TYPE_FBI = 1,
    COP_TYPE_SWAT1 = 2,
    COP_TYPE_SWAT2 = 3,
    COP_TYPE_ARMY = 4,
    COP_TYPE_VICE = 5
};

DECL_CLASS_BASED(CCopPed, CPed)
    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CCopPed, _ZN7CCopPedC2E8eCopTypei, eCopType copType, i32 modifier)
    DECL_CTORCALL_ARG_TAIL(copType, modifier)
    DECL_DTORCALL_VIRTUAL_SLOT(CCopPed, _ZN7CCopPedD2Ev, _ZN7CCopPed, _ZTV7CCopPed, 2);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CCopPed, ProcessControl, _ZTV7CCopPed, 9, void)
    DECL_VIRTUALCALL_TAIL()

    // Member functions
    DECL_THISCALL_SIMPLE(ArrestPlayer, _ZN7CCopPed12ArrestPlayerEv, void);
    DECL_THISCALL_SIMPLE(AttemptArrest, _ZN7CCopPed13AttemptArrestEv, void);
    DECL_THISCALL_SIMPLE(ClearPursuit, _ZN7CCopPed12ClearPursuitEv, void);
    DECL_THISCALL_SIMPLE(CopAI, _ZN7CCopPed5CopAIEv, void);
    DECL_THISCALL_SIMPLE(ScanForCrimes, _ZN7CCopPed13ScanForCrimesEv, void);
    DECL_THISCALL_SIMPLE(ProcessHeliSwat, _ZN7CCopPed15ProcessHeliSwatEv, void);
    DECL_THISCALL_SIMPLE(ProcessStingerCop, _ZN7CCopPed17ProcessStingerCopEv, void);
    DECL_THISCALL_SIMPLE(PositionStingerCop, _ZN7CCopPed18PositionStingerCopEv, void);
    DECL_THISCALL_HEAD(SetArrestPlayer, _ZN7CCopPed15SetArrestPlayerEP4CPed, void, CPed* ped)
    DECL_THISCALL_TAIL(SetArrestPlayer, ped)
    DECL_THISCALL_HEAD(SetPursuit, _ZN7CCopPed10SetPursuitEb, void, bool ignoreCopLimit)
    DECL_THISCALL_TAIL(SetPursuit, ignoreCopLimit)

    // Member values
    CVehicle* m_pRoadblockVehicle;
    float m_fDistanceToTarget;
    bool m_bIsInPursuit;
    bool m_bIsDisabledCop;
    u8 m_nUnknownState;
    bool m_bBeatingSuspect;
    bool m_bStopAndShootDisabledZone;
    bool m_bDragsPlayerFromCar;
    bool m_bZoneDisabled;
    float fAbseilPos;
    eCopType m_copType;
    bool bThrowsSpikeTrap;
    CEntity* pHeliAbseil;
    u32 dwRopeIdentifier;
    u32 m_nHassleTimer;
    u32 m_nPursuitTimer;
    CStinger* m_pStinger;
    i32 m_nBlockedCount;
    i8 m_nUnknownIndex;
DECL_CLASS_END()
CHECKSIZE(CCopPed, 0x630, 0x7D0);

#endif // __AML_PSDK_VCCOPPED_H
