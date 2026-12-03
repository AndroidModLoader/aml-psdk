#ifndef __AML_PSDK_VCPOPULATION_H
#define __AML_PSDK_VCPOPULATION_H

#include "../ped/PedEnums.h"
#include <aml-psdk/gta_base/Vector.h>

struct CPed;
struct CVehicle;
struct CObject;
struct CDummyObject;
enum eLevelName : u32;

DECL_CLASS(PedGroup)
    i32 models[16];
DECL_CLASS_END()
CHECKSIZE(PedGroup, 0x40, 0x40);

DECL_CLASS(CPopulation)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialise, _ZN11CPopulation10InitialiseEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN11CPopulation8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(Update, _ZN11CPopulation6UpdateEb, void, bool generatePeds);
    DECL_FASTCALL_SIMPLE(LoadPedGroups, _ZN11CPopulation13LoadPedGroupsEv, void);
    DECL_FASTCALL_SIMPLE(UpdatePedCount, _ZN11CPopulation14UpdatePedCountE8ePedTypeh, void, ePedType pedType, u8 updateState);
    DECL_FASTCALL_SIMPLE(DealWithZoneChange, _ZN11CPopulation18DealWithZoneChangeE10eLevelNameS0_b, void, eLevelName oldLevel, eLevelName newLevel, bool force);
    DECL_FASTCALL_SIMPLE(AddPedInCar, _ZN11CPopulation11AddPedInCarEP8CVehicleb, CPed*, CVehicle* vehicle, bool driver);
    DECL_FASTCALL_SIMPLE(RemovePed, _ZN11CPopulation9RemovePedEP4CPed, void, CPed* ped);
    DECL_FASTCALL_SIMPLE(ChooseCivilianOccupation, _ZN11CPopulation24ChooseCivilianOccupationEi, i32, i32 group);
    DECL_FASTCALL_SIMPLE(ChooseNextCivilianOccupation, _ZN11CPopulation28ChooseNextCivilianOccupationEi, i32, i32 group);
    DECL_FASTCALL_SIMPLE(ChooseCivilianCoupleOccupations, _ZN11CPopulation31ChooseCivilianCoupleOccupationsEiRiS0_, void, i32 group, i32& firstModel, i32& secondModel);
    DECL_FASTCALL_SIMPLE(ChoosePolicePedOccupation, _ZN11CPopulation25ChoosePolicePedOccupationEv, i32);
    DECL_FASTCALL_SIMPLE(ChooseGangOccupation, _ZN11CPopulation20ChooseGangOccupationEi, i32, i32 gang);
    DECL_FASTCALL_SIMPLE(GeneratePedsAtStartOfGame, _ZN11CPopulation25GeneratePedsAtStartOfGameEv, void);
    DECL_FASTCALL_SIMPLE(PedCreationDistMultiplier, _ZN11CPopulation25PedCreationDistMultiplierEv, float);
    DECL_FASTCALL_SIMPLE(AddPed, _ZN11CPopulation6AddPedE8ePedTypejRK7CVectori, CPed*, ePedType pedType, u32 modelIndex, CVector const& position, i32 modifier);
    DECL_FASTCALL_SIMPLE(AddToPopulation, _ZN11CPopulation15AddToPopulationEffff, void, float minDistance, float maxDistance, float minDistanceOffScreen, float maxDistanceOffScreen);
    DECL_FASTCALL_SIMPLE(ManagePopulation, _ZN11CPopulation16ManagePopulationEv, void);
    DECL_FASTCALL_SIMPLE(MoveCarsAndPedsOutOfAbandonedZones, _ZN11CPopulation34MoveCarsAndPedsOutOfAbandonedZonesEv, void);
    DECL_FASTCALL_SIMPLE(ConvertToRealObject, _ZN11CPopulation19ConvertToRealObjectEP12CDummyObject, void, CDummyObject* object);
    DECL_FASTCALL_SIMPLE(ConvertToDummyObject, _ZN11CPopulation20ConvertToDummyObjectEP7CObject, void, CObject* object);
    DECL_FASTCALL_SIMPLE(ConvertAllObjectsToDummyObjects, _ZN11CPopulation31ConvertAllObjectsToDummyObjectsEv, void);
    DECL_FASTCALL_SIMPLE(TestRoomForDummyObject, _ZN11CPopulation22TestRoomForDummyObjectEP7CObject, bool, CObject* object);
    DECL_FASTCALL_SIMPLE(TestSafeForRealObject, _ZN11CPopulation21TestSafeForRealObjectEP12CDummyObject, bool, CDummyObject* object);
    DECL_FASTCALL_SIMPLE(CanJeerAtStripper, _ZN11CPopulation17CanJeerAtStripperEi, bool, i32 modelIndex);
    DECL_FASTCALL_SIMPLE(RemovePedsIfThePoolGetsFull, _ZN11CPopulation27RemovePedsIfThePoolGetsFullEv, void);
    DECL_FASTCALL_SIMPLE(IsMale, _ZN11CPopulation6IsMaleEi, bool, i32 modelIndex);
    DECL_FASTCALL_SIMPLE(IsFemale, _ZN11CPopulation8IsFemaleEi, bool, i32 modelIndex);
    DECL_FASTCALL_SIMPLE(IsSunbather, _ZN11CPopulation11IsSunbatherEi, bool, i32 modelIndex);
    DECL_FASTCALL_SIMPLE(ComputeRandomisedGangSize, _ZN11CPopulation25ComputeRandomisedGangSizeEv, i32);
    DECL_FASTCALL_SIMPLE(CanSolicitPlayerInCar, _ZN11CPopulation21CanSolicitPlayerInCarEi, bool, i32 modelIndex);
    DECL_FASTCALL_SIMPLE(CanSolicitPlayerOnFoot, _ZN11CPopulation22CanSolicitPlayerOnFootEi, bool, i32 modelIndex);
    DECL_FASTCALL_SIMPLE(IsSecurityGuard, _ZN11CPopulation15IsSecurityGuardE8ePedType, bool, ePedType pedType);
    DECL_FASTCALL_SIMPLE(PlaceGangMembers, _ZN11CPopulation16PlaceGangMembersE8ePedTypeiRK7CVector, void, ePedType pedType, i32 modelIndex, CVector const& position);
    DECL_FASTCALL_SIMPLE(PlaceGangMembersInFormation, _ZN11CPopulation27PlaceGangMembersInFormationE8ePedTypeiRK7CVector, void, ePedType pedType, i32 modelIndex, CVector const& position);
    DECL_FASTCALL_SIMPLE(PlaceGangMembersInCircle, _ZN11CPopulation24PlaceGangMembersInCircleE8ePedTypeiRK7CVector, void, ePedType pedType, i32 modelIndex, CVector const& position);
    DECL_FASTCALL_SIMPLE(PlaceCouple, _ZN11CPopulation11PlaceCoupleE8ePedTypeiS0_i7CVector, void, ePedType firstType, i32 firstModel, ePedType secondType, i32 secondModel, CVector position);
    DECL_FASTCALL_SIMPLE(PlaceMallPedsAsStationaryGroup, _ZN11CPopulation30PlaceMallPedsAsStationaryGroupERK7CVectori, void, CVector const& position, i32 modelIndex);
    DECL_FASTCALL_SIMPLE(AddDeadPedInFrontOfCar, _ZN11CPopulation22AddDeadPedInFrontOfCarERK7CVectorP8CVehicle, CPed*, CVector const& position, CVehicle* vehicle);
    inline static bool IsSkateable(CVector const& position)
    {
        static auto func = GetMainLibrarySymbol<bool(*)(CVector const&)>("_ZN11CPopulation11IsSkateableERK7CVector");
        return func(position);
    }
    inline static bool IsSkateable(u8 surfaceType)
    {
        static auto func = GetMainLibrarySymbol<bool(*)(u8)>("_ZN11CPopulation11IsSkateableEh");
        return func(surfaceType);
    }

    // STATIC values
    DECL_VALUE_PLT_U32(NumMiamiViceCops, BYBIT(0x394374, 0x576848));
    DECL_VALUE_PLT_FLT(PedDensityMultiplier, BYBIT(0x394484, 0x576a58));
    DECL_VALUE_PLT_I32(MaxNumberOfPedsInUseInterior, BYBIT(0x394778, 0x577040));
    DECL_VALUE_PLT_U32(ms_nNumGang7, BYBIT(0x394860, 0x5771f8));
    DECL_VALUE_PLT_U32(ms_nNumGang4, BYBIT(0x394c7c, 0x5779d0));
    DECL_VALUE_PLT_BOOL(ms_bGivePedsWeapons, BYBIT(0x394f7c, 0x577f78));
    DECL_VALUE_PLT_U32(ms_nNumCop, BYBIT(0x3951b8, 0x5783c8));
    DECL_VALUE_PLT_U32(ms_nTotalCivPeds, BYBIT(0x395258, 0x578500));
    DECL_VALUE_PLT_U32(ms_nNumCivMale, BYBIT(0x3952f4, 0x578640));
    DECL_VALUE_PLT_I32(m_AllRandomPedsThisType, BYBIT(0x3956c8, 0x578e18));
    DECL_VALUE_PLT_U32(ms_nNumGang6, BYBIT(0x395760, 0x578f38));
    DECL_VALUE_PLT_U32(ms_nNumGang1, BYBIT(0x395a70, 0x579508));
    DECL_OBJECT_ARRAY_PLT(PedGroup, ms_pPedGroups, BYBIT(0x395c74, 0x5798f8));
    DECL_VALUE_PLT_U32(ms_nNumEmergency, BYBIT(0x396100, 0x57a210));
    DECL_VALUE_PLT_U32(ms_nNumGang2, BYBIT(0x396260, 0x57a4c8));
    DECL_VALUE_PLT_U32(ms_nNumCivFemale, BYBIT(0x396350, 0x57a6a0));
    DECL_VALUE_PLT_U32(ms_nNumGang8, BYBIT(0x3963a8, 0x57a750));
    DECL_VALUE_PLT_U32(ms_nNumGang5, BYBIT(0x3963c0, 0x57a778));
    DECL_VALUE_PLT_U32(ms_nTotalCarPassengerPeds, BYBIT(0x3963e0, 0x57a7a8));
    DECL_VALUE_PLT_U32(ms_nNumDummy, BYBIT(0x396598, 0x57ab28));
    DECL_VALUE_PLT_BOOL(bZoneChangeHasHappened, BYBIT(0x39665c, 0x57acc0));
    DECL_VALUE_PLT_U32(ms_nTotalGangPeds, BYBIT(0x3966c0, 0x57ad88));
    DECL_VALUE_PLT_I32(MaxNumberOfPedsInUse, BYBIT(0x3967b8, 0x57af78));
    DECL_VALUE_PLT_U32(ms_nNumGang3, BYBIT(0x396a7c, 0x57b508));
    DECL_VALUE_PLT_U32(ms_nNumGang9, BYBIT(0x396b64, 0x57b6c0));
    DECL_VALUE_PLT_I8(m_CountDownToPedsAtStart, BYBIT(0x396c24, 0x57b858));
    DECL_VALUE_PLT_U32(ms_nTotalMissionPeds, BYBIT(0x396f78, 0x57bee0));
    DECL_VALUE_PLT_U32(ms_nTotalPeds, BYBIT(0x396f9c, 0x57bf30));
DECL_CLASS_END()

#define ms_pPedGroups ms_pPedGroups()

#endif // __AML_PSDK_VCPOPULATION_H
