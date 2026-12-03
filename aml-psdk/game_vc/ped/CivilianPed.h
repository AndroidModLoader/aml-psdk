#ifndef __AML_PSDK_VCCIVILIANPED_H
#define __AML_PSDK_VCCIVILIANPED_H

#include "Ped.h"

DECL_CLASS_BASED(CCivilianPed, CPed)
    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CCivilianPed, _ZN12CCivilianPedC2E8ePedTypej, ePedType pedType, u32 modelIndex)
    DECL_CTORCALL_ARG_TAIL(pedType, modelIndex)
    DECL_DTORCALL_VIRTUAL_SLOT(CCivilianPed, _ZN12CCivilianPedD2Ev, _ZN12CCivilianPed, _ZTV12CCivilianPed, 2);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CCivilianPed, ProcessControl, _ZTV12CCivilianPed, 9, void)
    DECL_VIRTUALCALL_TAIL()

    // Member functions
    DECL_THISCALL_SIMPLE(CivilianAI, _ZN12CCivilianPed10CivilianAIEv, void);
    DECL_THISCALL_SIMPLE(EnterVacantNearbyCars, _ZN12CCivilianPed21EnterVacantNearbyCarsEv, void);
    DECL_THISCALL_SIMPLE(UseNearbyAttractors, _ZN12CCivilianPed19UseNearbyAttractorsEv, void);
    inline bool IsAttractedTo(i32 attractorType) const
    {
        static auto func = GetMainLibrarySymbol<bool(*)(CCivilianPed const*, i32)>("_ZNK12CCivilianPed13IsAttractedToEi");
        return func(this, attractorType);
    }
    inline bool IsOnStealWishList(i32 modelIndex) const
    {
        static auto func = GetMainLibrarySymbol<bool(*)(CCivilianPed const*, i32)>("_ZNK12CCivilianPed17IsOnStealWishListEi");
        return func(this, modelIndex);
    }

    // Member values
    bool m_bIsCriminal;
    u32 m_nLookForVacantCarsCounter;
    bool m_bStealCarEvenIfThereIsSomeoneInIt;
    bool m_bFoundVacantNearbyCar;
    i32 m_nCivilianVehicleModels[16];
    bool m_bUseAttractorInstantly;
    u32 dwSitFreqCounter;
DECL_CLASS_END()
CHECKSIZE(CCivilianPed, 0x64C, 0x7E0);

#endif // __AML_PSDK_VCCIVILIANPED_H
