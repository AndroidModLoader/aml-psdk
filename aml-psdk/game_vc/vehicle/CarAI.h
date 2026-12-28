#ifndef __AML_PSDK_VCCARAI_H
#define __AML_PSDK_VCCARAI_H

#include "AutoPilot.h"

DECL_CLASS(CCarAI)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(FindSwitchDistanceClose, _ZN6CCarAI23FindSwitchDistanceCloseEP8CVehicle, float, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(FindSwitchDistanceFar, _ZN6CCarAI21FindSwitchDistanceFarEP8CVehicle, float, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(BackToCruisingIfNoWantedLevel, _ZN6CCarAI29BackToCruisingIfNoWantedLevelEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(UpdateCarAI, _ZN6CCarAI11UpdateCarAIEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(CarHasReasonToStop, _ZN6CCarAI18CarHasReasonToStopEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(GetCarToGoToCoors, _ZN6CCarAI17GetCarToGoToCoorsEP8CVehicleP7CVector, float, CVehicle* vehicle, CVector* coords);
    DECL_FASTCALL_SIMPLE(GetCarToParkAtCoors, _ZN6CCarAI19GetCarToParkAtCoorsEP8CVehicleP7CVector, float, CVehicle* vehicle, CVector* coords);
    DECL_FASTCALL_SIMPLE(AddPoliceCarOccupants, _ZN6CCarAI21AddPoliceCarOccupantsEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(AddAmbulanceOccupants, _ZN6CCarAI21AddAmbulanceOccupantsEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(AddFiretruckOccupants, _ZN6CCarAI21AddFiretruckOccupantsEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(TellOccupantsToLeaveCar, _ZN6CCarAI23TellOccupantsToLeaveCarEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(TellOccupantsToFleeCar, _ZN6CCarAI22TellOccupantsToFleeCarEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(TellCarToRamOtherCar, _ZN6CCarAI20TellCarToRamOtherCarEP8CVehicleS1_, void, CVehicle* vehicle, CVehicle* target);
    DECL_FASTCALL_SIMPLE(TellCarToBlockOtherCar, _ZN6CCarAI22TellCarToBlockOtherCarEP8CVehicleS1_, void, CVehicle* vehicle, CVehicle* target);
    DECL_FASTCALL_SIMPLE(FindPoliceCarMissionForWantedLevel, _ZN6CCarAI34FindPoliceCarMissionForWantedLevelEv, u8);
    DECL_FASTCALL_SIMPLE(FindPoliceBoatMissionForWantedLevel, _ZN6CCarAI35FindPoliceBoatMissionForWantedLevelEv, u8);
    DECL_FASTCALL_SIMPLE(FindPoliceCarSpeedForWantedLevel, _ZN6CCarAI32FindPoliceCarSpeedForWantedLevelEP8CVehicle, i32, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(MellowOutChaseSpeed, _ZN6CCarAI19MellowOutChaseSpeedEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(MellowOutChaseSpeedBoat, _ZN6CCarAI23MellowOutChaseSpeedBoatEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(MakeWayForCarWithSiren, _ZN6CCarAI22MakeWayForCarWithSirenEP8CVehicle, void, CVehicle* vehicle);
DECL_CLASS_END()

#endif // __AML_PSDK_VCCARAI_H
