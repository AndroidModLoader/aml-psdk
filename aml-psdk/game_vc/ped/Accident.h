#ifndef __AML_PSDK_VCACCIDENT_H
#define __AML_PSDK_VCACCIDENT_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CPed;

DECL_CLASS(CAccident)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CAccident, _ZN9CAccidentC2Ev);
    DECL_DTORCALL(CAccident, _ZN9CAccidentD2Ev);

    // Member values
    CPed* m_pVictim;
    u32 m_nMedicsAttending;
    u32 m_nMedicsPerformingCPR;
DECL_CLASS_END()
CHECKSIZE(CAccident, 0xC, 0x10);

DECL_CLASS(CAccidentManager)
    static constexpr i32 NUM_ACCIDENTS = 20;

    // Construct/Deconstruct functions
    DECL_CTORCALL(CAccidentManager, _ZN16CAccidentManagerC2Ev);
    DECL_DTORCALL(CAccidentManager, _ZN16CAccidentManagerD2Ev);

    // Member functions
    DECL_THISCALL_SIMPLE(GetNextFreeAccident, _ZN16CAccidentManager19GetNextFreeAccidentEv, CAccident*);
    DECL_THISCALL_HEAD(ReportAccident, _ZN16CAccidentManager14ReportAccidentEP4CPed, void, CPed* victim)
    DECL_THISCALL_TAIL(ReportAccident, victim)
    DECL_THISCALL_HEAD(RemoveAccident, _ZN16CAccidentManager14RemoveAccidentEP9CAccident, void, CAccident* accident)
    DECL_THISCALL_TAIL(RemoveAccident, accident)
    DECL_THISCALL_HEAD(FindNearestAccident, _ZN16CAccidentManager19FindNearestAccidentE7CVectorPf, CAccident*, CVector position, float* distance)
    DECL_THISCALL_TAIL(FindNearestAccident, position, distance)
    DECL_THISCALL_SIMPLE(CountActiveAccidents, _ZN16CAccidentManager20CountActiveAccidentsEv, u16);
    DECL_THISCALL_SIMPLE(UnattendedAccidents, _ZN16CAccidentManager19UnattendedAccidentsEv, bool);
    DECL_THISCALL_SIMPLE(WorkToDoForMedics, _ZN16CAccidentManager17WorkToDoForMedicsEv, bool);
    DECL_THISCALL_SIMPLE(Update, _ZN16CAccidentManager6UpdateEv, void);

    // Member values
    CAccident m_aAccidents[NUM_ACCIDENTS];
DECL_CLASS_END()
CHECKSIZE(CAccidentManager, 0xF0, 0x140);

DECL_OBJECT_PLT_GLOBAL(CAccidentManager, gAccidentManager, BYBIT(0x394E4C, 0x577D20));
#define gAccidentManager gAccidentManager()

#endif // __AML_PSDK_VCACCIDENT_H
