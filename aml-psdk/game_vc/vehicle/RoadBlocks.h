#ifndef __AML_PSDK_VCROADBLOCKS_H
#define __AML_PSDK_VCROADBLOCKS_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CVehicle;

struct CScriptRoadblock
{
    CVector m_vInf;
    CVector m_vSup;
    bool m_bInUse;

    inline CVector GetPosition() const { return (m_vInf + m_vSup) * 0.5f; }
};
CHECKSIZE(CScriptRoadblock, 0x1C, 0x1C);

DECL_CLASS(CRoadBlocks)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN11CRoadBlocks4InitEv, void);
    DECL_FASTCALL_SIMPLE(GenerateRoadBlockCopsForCar, _ZN11CRoadBlocks27GenerateRoadBlockCopsForCarEP8CVehiclei, void, CVehicle* vehicle, i32 roadBlockType);
    DECL_FASTCALL_SIMPLE(GenerateRoadBlocks, _ZN11CRoadBlocks18GenerateRoadBlocksEv, void);
    DECL_FASTCALL_SIMPLE(CreateRoadBlockBetween2Points, _ZN11CRoadBlocks29CreateRoadBlockBetween2PointsE7CVectorS0_, void, CVector start, CVector end);
    DECL_FASTCALL_SIMPLE(RegisterScriptRoadBlock, _ZN11CRoadBlocks23RegisterScriptRoadBlockE7CVectorS0_, void, CVector start, CVector end);
    DECL_FASTCALL_SIMPLE(ClearScriptRoadBlocks, _ZN11CRoadBlocks21ClearScriptRoadBlocksEv, void);

    // STATIC values
    DECL_VALUE_PLT_I16(NumRoadBlocks, BYBIT(0x3964D0, 0x57A998));
    DECL_OBJECT_ARRAY_PLT(i16, RoadBlockNodes, BYBIT(0x396878, 0x57B0E0));
    DECL_OBJECT_ARRAY_PLT(bool, InOrOut, BYBIT(0x3943CC, 0x5768E0));
    DECL_OBJECT_ARRAY_PLT(CScriptRoadblock, aScriptRoadBlocks, BYBIT(0x395074, 0x578158));
DECL_CLASS_END()

#define NumRoadBlocks NumRoadBlocks()
#define RoadBlockNodes RoadBlockNodes()
#define InOrOut InOrOut()
#define aScriptRoadBlocks aScriptRoadBlocks()

#endif // __AML_PSDK_VCROADBLOCKS_H
