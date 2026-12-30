#include <mod/amlmod.h>

#include <aml-psdk/game_vc/Events.h>
#include <aml-psdk/game_vc/base/Timer.h>
#include <aml-psdk/game_vc/other/PlayerInfo.h>
#include <aml-psdk/game_vc/ped/PlayerPed.h>

MYMOD(net.rusjj.psdkexample.vc.hpregen, AML PSDK VC Example: Health Regen, 1.0, AML PSDK)

ON_MOD_LOAD()
{
    Events::playerInfoUpdateEvent += [](CPlayerInfo* info)
    {
        CPlayerPed* player = info->m_pPed;
        if(!player || !player->IsAlive() || info->m_nPlayerState != PLAYERSTATE_PLAYING) return;
        if(CTimer::IsPaused() || player->m_fHealth >= info->m_nMaxHealth) return;

        u32 now = CTimer::GetTimeInMS();
        if(now - info->m_nLastTimeEnergyLost < 7000 || now - info->m_nLastTimeArmourLost < 7000) return;

        player->m_fHealth += CTimer::GetTimeStepInSeconds();
        if(player->m_fHealth > info->m_nMaxHealth) player->m_fHealth = info->m_nMaxHealth;
    };
}
