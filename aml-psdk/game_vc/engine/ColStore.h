#ifndef __AML_PSDK_VCCOLSTORE_H
#define __AML_PSDK_VCCOLSTORE_H

#include "../plugin.h"
#include "../other/Pools.h"
#include <aml-psdk/gta_base/Rect.h>

struct ColDef
{
    u32 : 32;
    bool m_bLoaded;
    CRect m_boundBox;
    char m_szName[20];
    i16 m_nModelIdStart;
    i16 m_nModelIdEnd;
};
CHECKSIZE(ColDef, 0x30, 0x30);

typedef CPool<ColDef> CColPool;

DECL_CLASS(CColStore)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialise, _ZN9CColStore10InitialiseEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN9CColStore8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(AddColSlot, _ZN9CColStore10AddColSlotEPKc, i32, char const* name);
    DECL_FASTCALL_SIMPLE(RemoveColSlot, _ZN9CColStore13RemoveColSlotEi, void, i32 slot);
    DECL_FASTCALL_SIMPLE(FindColSlot, _ZN9CColStore11FindColSlotEPKc, i32, char const* name);
    DECL_FASTCALL_SIMPLE(GetColName, _ZN9CColStore10GetColNameEi, char*, i32 slot);
    DECL_FASTCALL_SIMPLE(GetBoundingBox, _ZN9CColStore14GetBoundingBoxEi, CRect&, i32 slot);
    DECL_FASTCALL_SIMPLE(IncludeModelIndex, _ZN9CColStore17IncludeModelIndexEii, void, i32 slot, i32 modelIndex);
    DECL_FASTCALL_SIMPLE(LoadCol1, _ZN9CColStore7LoadColEiPKc, void, i32 slot, char const* filename);
    DECL_FASTCALL_SIMPLE(LoadCol2, _ZN9CColStore7LoadColEiPhi, bool, i32 slot, u8* buffer, i32 size);
    DECL_FASTCALL_SIMPLE(RemoveCol, _ZN9CColStore9RemoveColEi, void, i32 slot);
    DECL_FASTCALL_SIMPLE(AddCollisionNeededAtPosn, _ZN9CColStore24AddCollisionNeededAtPosnERK9CVector2D, void, CVector2D const& position);
    DECL_FASTCALL_SIMPLE(LoadAllBoundingBoxes, _ZN9CColStore20LoadAllBoundingBoxesEv, void);
    DECL_FASTCALL_SIMPLE(LoadAllCollision, _ZN9CColStore16LoadAllCollisionEv, void);
    DECL_FASTCALL_SIMPLE(RemoveAllCollision, _ZN9CColStore18RemoveAllCollisionEv, void);
    DECL_FASTCALL_SIMPLE(LoadCollision, _ZN9CColStore13LoadCollisionERK9CVector2D, void, CVector2D const& position);
    DECL_FASTCALL_SIMPLE(RequestCollision, _ZN9CColStore16RequestCollisionERK9CVector2D, void, CVector2D const& position);
    DECL_FASTCALL_SIMPLE(EnsureCollisionIsInMemory, _ZN9CColStore25EnsureCollisionIsInMemoryERK9CVector2D, void, CVector2D const& position);
    DECL_FASTCALL_SIMPLE(HasCollisionLoaded, _ZN9CColStore18HasCollisionLoadedERK9CVector2D, bool, CVector2D const& position);

    // Helper functions
    static void LoadCol(i32 slot, char const* filename) { LoadCol1(slot, filename); }
    static bool LoadCol(i32 slot, u8* buffer, i32 size) { return LoadCol2(slot, buffer, size); }
    static ColDef* GetSlot(i32 slot)
    {
        CColPool* pool = ms_pColPool();
        return pool ? pool->GetAt(slot) : nullptr;
    }

    // STATIC values
    DECL_OBJECT_PLT(CColPool*, ms_pColPool, BYBIT(0x394438, 0x5769C0));
    DECL_VALUE_PLT_BOOL(m_onlyBB, BYBIT(0x3967FC, 0x57AFF8));
DECL_CLASS_END()

#endif // __AML_PSDK_VCCOLSTORE_H
