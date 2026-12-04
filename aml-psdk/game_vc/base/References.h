#ifndef __AML_PSDK_VCREFERENCES_H
#define __AML_PSDK_VCREFERENCES_H

#include <aml-psdk/game_vc/plugin.h>
#include "../entity/Entity.h"

DECL_CLASS(CReferences)
    static constexpr int NUM_REFERENCES = 800;

    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN11CReferences4InitEv, void);
    DECL_FASTCALL_SIMPLE(ListSize, _ZN11CReferences8ListSizeEP10CReference, i32, CReference* list);
    DECL_FASTCALL_SIMPLE(RemoveReferencesToPlayer, _ZN11CReferences24RemoveReferencesToPlayerEv, void);
    DECL_FASTCALL_SIMPLE(PruneAllReferencesInWorld, _ZN11CReferences25PruneAllReferencesInWorldEv, void);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CReference, aRefs, BYBIT(0x396D3C, 0x57BA80));
    DECL_OBJECT_PLT(CReference*, pEmptyList, BYBIT(0x39537C, 0x578750));
DECL_CLASS_END()

#define aRefs aRefs()
#define pEmptyList pEmptyList()

#endif // __AML_PSDK_VCREFERENCES_H
