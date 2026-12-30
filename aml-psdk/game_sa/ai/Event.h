#ifndef __AML_PSDK_SAAIEVENT_H
#define __AML_PSDK_SAAIEVENT_H

#include <aml-psdk/game_sa/plugin.h>

struct CPed;
struct CPedGroup;
struct CEntity;
struct CVector;

struct CEvent;

DECL_CLASS_VTABLE(CEventGroup)
    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CEventGroup, _ZN11CEventGroupC2EP4CPed, CPed* pPed)
    DECL_CTORCALL_ARG_TAIL(pPed)
    DECL_DTORCALL_VIRTUAL(CEventGroup, _ZN11CEventGroupD2Ev, _ZN11CEventGroup, _ZTV11CEventGroup);

    CPed         *m_pPed;
    int           m_dwCount;
    CEvent       *m_apEvents[16];

    // Member functions
    DECL_THISCALL_SIMPLE(Add, _ZN11CEventGroup3AddER6CEventb, CEvent*, (CEvent& rEvent, bool bForcePersistence), (rEvent, bForcePersistence));
    DECL_THISCALL_SIMPLE(Remove, _ZN11CEventGroup6RemoveEP6CEvent, void, (CEvent* pEvent), (pEvent));
    DECL_THISCALL_SIMPLE(HasEventOfType, _ZNK11CEventGroup14HasEventOfTypeEPK6CEvent, bool, (CEvent const* pEvent), (pEvent));
    DECL_THISCALL_SIMPLE(GetEventOfType, _ZNK11CEventGroup14GetEventOfTypeEi, CEvent*, (i32 iEventType), (iEventType));
    DECL_THISCALL_SIMPLE(HasEvent, _ZNK11CEventGroup8HasEventEPK6CEvent, bool, (CEvent const* pEvent), (pEvent));
    DECL_THISCALL_SIMPLE(TickEvents, _ZN11CEventGroup10TickEventsEv, void);
    DECL_THISCALL_SIMPLE(Reorganise, _ZN11CEventGroup10ReorganiseEv, void);
    DECL_THISCALL_SIMPLE(RemoveInvalidEvents, _ZN11CEventGroup19RemoveInvalidEventsEb, void, (bool bEverythingButScriptEvents), (bEverythingButScriptEvents));
    DECL_THISCALL_SIMPLE(GetHighestPriorityEvent, _ZNK11CEventGroup23GetHighestPriorityEventEv, CEvent*);
    DECL_THISCALL_SIMPLE(Flush, _ZN11CEventGroup5FlushEb, void, (bool bKeepJoinGroupScriptCommands), (bKeepJoinGroupScriptCommands));
    DECL_THISCALL_SIMPLE(HasScriptCommandOfTaskType, _ZNK11CEventGroup26HasScriptCommandOfTaskTypeEi, bool, (i32 iTaskType), (iTaskType));
DECL_CLASS_END()
CHECKSIZE(CEventGroup, 0x4C, 0x98);

DECL_CLASS_BASED(CEventGlobalGroup, CEventGroup)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CEventGlobalGroup, _ZN17CEventGlobalGroupC2Ev);
    DECL_DTORCALL_VIRTUAL(CEventGlobalGroup, _ZN17CEventGlobalGroupD2Ev, _ZN17CEventGlobalGroup, _ZTV17CEventGlobalGroup);

    // Member functions
    DECL_THISCALL_SIMPLE(AddEventsToPed, _ZN17CEventGlobalGroup14AddEventsToPedEP4CPed, void, (CPed* ped), (ped));
    DECL_THISCALL_SIMPLE(AddEventsToGroup, _ZN17CEventGlobalGroup16AddEventsToGroupEP9CPedGroup, void, (CPedGroup* group), (group));
    DECL_THISCALL_SIMPLE(GetSoundLevel, _ZN17CEventGlobalGroup13GetSoundLevelEP7CEntityR7CVector, float, (CEntity* entity, CVector& pos), (entity, pos));

DECL_CLASS_END()
CHECKSIZE(CEventGlobalGroup, 0x4c, 0x98);

DECL_CLASS(CEventSource)
    enum
    {
        EVENT_SOURCE_UNDEFINED = 0,
        EVENT_SOURCE_PLAYER = 1,
        EVENT_SOURCE_FRIEND = 2,
        EVENT_SOURCE_THREAT = 3,
        MAX_NUM_EVENT_SOURCES = 4
    };

    // STATIC functions
    DECL_FASTCALL_SIMPLE(ComputeEventSourceType, _ZN12CEventSource22ComputeEventSourceTypeERK6CEventRK4CPed, i32, CEvent const& event, CPed const& ped);

DECL_CLASS_END()
CHECKSIZE(CEventSource, 0x1, 0x1);

#endif // __AML_PSDK_SAAIEVENT_H
