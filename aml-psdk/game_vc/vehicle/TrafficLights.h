#ifndef __AML_PSDK_VCTRAFFICLIGHTS_H
#define __AML_PSDK_VCTRAFFICLIGHTS_H

#include <aml-psdk/game_vc/plugin.h>

struct CEntity;
struct CVehicle;

enum ePedestrianLight : u8
{
    PED_LIGHTS_WALK = 0,
    PED_LIGHTS_WALK_BLINK = 1,
    PED_LIGHTS_DONT_WALK = 2
};

enum eCarLight : u8
{
    CAR_LIGHTS_GREEN = 0,
    CAR_LIGHTS_YELLOW = 1,
    CAR_LIGHTS_RED = 2,
    CAR_LIGHTS_NONE = 3
};

DECL_CLASS(CTrafficLights)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(DisplayActualLight, _ZN14CTrafficLights18DisplayActualLightEP7CEntity, void, CEntity* entity);
    DECL_FASTCALL_SIMPLE(ScanForLightsOnMap, _ZN14CTrafficLights18ScanForLightsOnMapEv, void);
    DECL_FASTCALL_SIMPLE(FindTrafficLightType, _ZN14CTrafficLights20FindTrafficLightTypeEP7CEntity, i32, CEntity* light);
    DECL_FASTCALL_SIMPLE(LightForPeds, _ZN14CTrafficLights12LightForPedsEv, u8);
    DECL_FASTCALL_SIMPLE(LightForCars1, _ZN14CTrafficLights13LightForCars1Ev, u8);
    DECL_FASTCALL_SIMPLE(LightForCars2, _ZN14CTrafficLights13LightForCars2Ev, u8);
    DECL_FASTCALL_SIMPLE(LightForCars1_Visual, _ZN14CTrafficLights20LightForCars1_VisualEv, u8);
    DECL_FASTCALL_SIMPLE(LightForCars2_Visual, _ZN14CTrafficLights20LightForCars2_VisualEv, u8);
    DECL_FASTCALL_SIMPLE(ShouldCarStopForLight, _ZN14CTrafficLights21ShouldCarStopForLightEP8CVehicleb, bool, CVehicle* vehicle, bool alwaysStop);
    DECL_FASTCALL_SIMPLE(ShouldCarStopForBridge, _ZN14CTrafficLights22ShouldCarStopForBridgeEP8CVehicle, bool, CVehicle* vehicle);

    // STATIC values
    DECL_VALUE_PLT_BOOL(bGreenLightsCheat, BYBIT(0x39649C, 0x57A930));
DECL_CLASS_END()

#define bGreenLightsCheat bGreenLightsCheat()

#endif // __AML_PSDK_VCTRAFFICLIGHTS_H
