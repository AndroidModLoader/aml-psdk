#ifndef __AML_PSDK_VCREMOTE_H
#define __AML_PSDK_VCREMOTE_H

#include <aml-psdk/game_vc/plugin.h>

DECL_CLASS(CRemote)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(GivePlayerRemoteControlledCar, _ZN7CRemote29GivePlayerRemoteControlledCarEfffft, void, float x, float y, float z, float heading, u16 modelId);
    DECL_FASTCALL_SIMPLE(TakeRemoteControlledCarFromPlayer, _ZN7CRemote33TakeRemoteControlledCarFromPlayerEb, void, bool blowUp);
DECL_CLASS_END()

#endif // __AML_PSDK_VCREMOTE_H
