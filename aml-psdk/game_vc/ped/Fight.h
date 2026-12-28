#ifndef __AML_PSDK_VCFIGHT_H
#define __AML_PSDK_VCFIGHT_H

#include <aml-psdk/game_vc/plugin.h>

enum AnimationId : u32;

enum eFightState : u32
{
    FIGHTMOVE_NULL = 0,
    FIGHTMOVE_STDPUNCH = 1,
    FIGHTMOVE_IDLE = 2,
    FIGHTMOVE_SHUFFLE_F = 3,
    FIGHTMOVE_KNEE = 4,
    FIGHTMOVE_PUNCHHOOK = 5,
    FIGHTMOVE_PUNCHJAB = 6,
    FIGHTMOVE_PUNCH = 7,
    FIGHTMOVE_LONGKICK = 8,
    FIGHTMOVE_ROUNDHOUSE = 9,
    FIGHTMOVE_FWDLEFT = 10,
    FIGHTMOVE_FWDRIGHT = 11,
    FIGHTMOVE_BACKKICK = 12,
    FIGHTMOVE_BACKFLIP = 13,
    FIGHTMOVE_BACKLEFT = 14,
    FIGHTMOVE_BACKRIGHT = 15,
    FIGHTMOVE_RIGHTSWEEP = 16,
    FIGHTMOVE_GROUNDKICK = 17,
    FIGHTMOVE_HITFRONT = 18,
    FIGHTMOVE_HITBACK = 19,
    FIGHTMOVE_HITRIGHT = 20,
    FIGHTMOVE_HITLEFT = 21,
    FIGHTMOVE_HITBODY = 22,
    FIGHTMOVE_HITCHEST = 23,
    FIGHTMOVE_HITHEAD = 24,
    FIGHTMOVE_HITBIGSTEP = 25,
    FIGHTMOVE_HITONFLOOR = 26,
    FIGHTMOVE_HITBEHIND = 27,
    FIGHTMOVE_MELEE1 = 28,
    FIGHTMOVE_MELEE2 = 29,
    FIGHTMOVE_MELEE3 = 30,
    FIGHTMOVE_IDLE2NORM = 31,
    NUM_FIGHTMOVES = 32
};

enum eFightMoveHitLevel : u8
{
    HITLEVEL_NULL = 0,
    HITLEVEL_GROUND = 1,
    HITLEVEL_LOW = 2,
    HITLEVEL_MEDIUM = 3,
    HITLEVEL_HIGH = 4
};

DECL_CLASS(FightMove)
    AnimationId m_nAnimId;
    float m_fStartFireTime;
    float m_fEndFireTime;
    float m_fComboFollowOnTime;
    float m_fStrikeRadius;
    float m_fExtendReachMultiplier;
    eFightMoveHitLevel m_nHitLevel;
    u8 m_nDamage;
    u8 m_nFlags;
DECL_CLASS_END()
CHECKSIZE(FightMove, 0x1C, 0x1C);

DECL_OBJECT_ARRAY_PLT_GLOBAL(FightMove, tFightMoves, BYBIT(0x39616C, 0x57A2F0));
#define tFightMoves tFightMoves()

#endif // __AML_PSDK_VCFIGHT_H
