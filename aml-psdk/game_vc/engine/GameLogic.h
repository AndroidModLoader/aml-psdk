#ifndef __AML_PSDK_VCGAMELOGIC_H
#define __AML_PSDK_VCGAMELOGIC_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CAutomobile;
struct CPlayerPed;

DECL_CLASS(CGameLogic)
    static constexpr int NUM_SHORTCUT_START_POINTS = 16;

    enum
    {
        SHORTCUT_NONE = 0,
        SHORTCUT_INIT = 1,
        SHORTCUT_IDLE = 2,
        SHORTCUT_GETTING_IN = 3,
        SHORTCUT_TRANSITION = 4,
        SHORTCUT_ARRIVING = 5,
        SHORTCUT_GETTING_OUT = 6
    };

    // STATIC functions
    DECL_FASTCALL_SIMPLE(InitAtStartOfGame, _ZN10CGameLogic17InitAtStartOfGameEv, void);
    DECL_FASTCALL_SIMPLE(Update, _ZN10CGameLogic6UpdateEv, void);
    DECL_FASTCALL_SIMPLE(PassTime, _ZN10CGameLogic8PassTimeEj, void, u32 time);
    DECL_FASTCALL_SIMPLE(SortOutStreamingAndMemory, _ZN10CGameLogic25SortOutStreamingAndMemoryERK7CVector, void, CVector const& position);
    DECL_FASTCALL_SIMPLE(RestorePlayerStuffDuringResurrection, _ZN10CGameLogic36RestorePlayerStuffDuringResurrectionEP10CPlayerPed7CVectorf, void, CPlayerPed* player, CVector position, float heading);
    DECL_FASTCALL_SIMPLE(ClearShortCut, _ZN10CGameLogic13ClearShortCutEv, void);
    DECL_FASTCALL_SIMPLE(UpdateShortCut, _ZN10CGameLogic14UpdateShortCutEv, void);
    DECL_FASTCALL_SIMPLE(SetUpShortCut, _ZN10CGameLogic13SetUpShortCutE7CVectorfS0_f, void, CVector start, float startHeading, CVector destination, float destinationHeading);
    DECL_FASTCALL_SIMPLE(AbandonShortCutIfTaxiHasBeenMessedWith, _ZN10CGameLogic38AbandonShortCutIfTaxiHasBeenMessedWithEv, void);
    DECL_FASTCALL_SIMPLE(AbandonShortCutIfPlayerMilesAway, _ZN10CGameLogic32AbandonShortCutIfPlayerMilesAwayEv, void);
    DECL_FASTCALL_SIMPLE(AddShortCutPointAfterDeath, _ZN10CGameLogic26AddShortCutPointAfterDeathE7CVectorf, void, CVector position, float heading);
    DECL_FASTCALL_SIMPLE(AddShortCutDropOffPointForMission, _ZN10CGameLogic33AddShortCutDropOffPointForMissionE7CVectorf, void, CVector position, float heading);
    DECL_FASTCALL_SIMPLE(RemoveShortCutDropOffPointForMission, _ZN10CGameLogic36RemoveShortCutDropOffPointForMissionEv, void);
    DECL_FASTCALL_SIMPLE(AfterDeathArrestSetUpShortCutTaxi, _ZN10CGameLogic33AfterDeathArrestSetUpShortCutTaxiEv, void);
    DECL_FASTCALL_SIMPLE(Save, _ZN10CGameLogic4SaveEPhPj, void, u8* buffer, u32* size);
    DECL_FASTCALL_SIMPLE(Load, _ZN10CGameLogic4LoadEPhj, void, u8* buffer, u32 size);

    // STATIC values
    DECL_VALUE_PLT_U8(ActivePlayers, BYBIT(0x395BFC, 0x579810));
    DECL_VALUE_PLT_U8(ShortCutState, BYBIT(0x396210, 0x57A438));
    DECL_OBJECT_PLT(CAutomobile*, pShortCutTaxi, BYBIT(0x396D50, 0x57BAA0));
    DECL_VALUE_PLT_U32(NumAfterDeathStartPoints, BYBIT(0x394CA4, 0x577A18));
    DECL_OBJECT_PLT(CVector, ShortCutStart, BYBIT(0x3965F4, 0x57ABE8));
    DECL_VALUE_PLT_FLT(ShortCutStartOrientation, BYBIT(0x39521C, 0x578498));
    DECL_OBJECT_PLT(CVector, ShortCutDestination, BYBIT(0x395958, 0x5792F8));
    DECL_VALUE_PLT_FLT(ShortCutDestinationOrientation, BYBIT(0x395334, 0x5786C0));
    DECL_VALUE_PLT_U32(ShortCutTimer, BYBIT(0x396F14, 0x57BE20));
    DECL_OBJECT_ARRAY_PLT(CVector, AfterDeathStartPoints, BYBIT(0x396128, 0x57A260));
    DECL_OBJECT_ARRAY_PLT(float, AfterDeathStartPointOrientations, BYBIT(0x394734, 0x576FB8));
    DECL_OBJECT_PLT(CVector, ShortCutDropOffForMission, BYBIT(0x395C58, 0x5798C0));
    DECL_VALUE_PLT_FLT(ShortCutDropOffOrientationForMission, BYBIT(0x394A78, 0x5775D8));
    DECL_VALUE_PLT_BOOL(MissionDropOffReadyToBeUsed, BYBIT(0x394D50, 0x577B40));
DECL_CLASS_END()

#define ActivePlayers ActivePlayers()
#define ShortCutState ShortCutState()
#define pShortCutTaxi pShortCutTaxi()
#define NumAfterDeathStartPoints NumAfterDeathStartPoints()
#define ShortCutStart ShortCutStart()
#define ShortCutStartOrientation ShortCutStartOrientation()
#define ShortCutDestination ShortCutDestination()
#define ShortCutDestinationOrientation ShortCutDestinationOrientation()
#define ShortCutTimer ShortCutTimer()
#define AfterDeathStartPoints AfterDeathStartPoints()
#define AfterDeathStartPointOrientations AfterDeathStartPointOrientations()
#define ShortCutDropOffForMission ShortCutDropOffForMission()
#define ShortCutDropOffOrientationForMission ShortCutDropOffOrientationForMission()
#define MissionDropOffReadyToBeUsed MissionDropOffReadyToBeUsed()

#endif // __AML_PSDK_VCGAMELOGIC_H
