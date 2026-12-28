#ifndef __AML_PSDK_VCEMERGENCYPED_H
#define __AML_PSDK_VCEMERGENCYPED_H

#include "Ped.h"
#include "Accident.h"

enum EmergencyPedState : u32
{
    EMERGENCY_PED_READY = 0,
    EMERGENCY_PED_DETERMINE_NEXT_STATE = 1,
    EMERGENCY_PED_START_CPR = 2,
    EMERGENCY_PED_FACE_TO_PATIENT = 0x10,
    EMERGENCY_PED_PERFORM_CPR = 0x20,
    EMERGENCY_PED_STOP_CPR = 0x40,
    EMERGENCY_PED_STAND_STILL = 0x80,
    EMERGENCY_PED_STOP = 0x100
};

DECL_CLASS_BASED(CEmergencyPed, CPed)
    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CEmergencyPed, _ZN13CEmergencyPedC2Ej, u32 emergencyType)
    DECL_CTORCALL_ARG_TAIL(emergencyType)
    DECL_DTORCALL_VIRTUAL_SLOT(CEmergencyPed, _ZN13CEmergencyPedD2Ev, _ZN13CEmergencyPed, _ZTV13CEmergencyPed, 2);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CEmergencyPed, ProcessControl, _ZTV13CEmergencyPed, 9, void)
    DECL_VIRTUALCALL_TAIL()

    // Member functions
    DECL_THISCALL_SIMPLE(FiremanAI, _ZN13CEmergencyPed9FiremanAIEv, void);
    DECL_THISCALL_SIMPLE(MedicAI, _ZN13CEmergencyPed7MedicAIEv, void);
    DECL_THISCALL_HEAD(InRange, _ZN13CEmergencyPed7InRangeEP4CPed, bool, CPed* ped)
    DECL_THISCALL_TAIL(InRange, ped)

    // Member values
    CPed* m_pRevivedPed;
    EmergencyPedState m_nEmergencyPedState;
    CAccident* m_pAttendedAccident;
    CFire* m_pAttendedFire;
    bool m_bStartedToCPR;
    i32 m_nUnknownState;
DECL_CLASS_END()
CHECKSIZE(CEmergencyPed, 0x610, 0x7B0);

#endif // __AML_PSDK_VCEMERGENCYPED_H
