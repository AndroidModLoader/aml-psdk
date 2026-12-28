#ifndef __AML_PSDK_VCSHOTINFO_H
#define __AML_PSDK_VCSHOTINFO_H

/*
    Plugin-SDK (Grand Theft Auto Vice City) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/

#include "Weapon.h"

DECL_CLASS(CShotInfo)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialise, _ZN9CShotInfo10InitialiseEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN9CShotInfo8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(AddShot, _ZN9CShotInfo7AddShotEP7CEntity11eWeaponType7CVectorS3_, bool, CEntity* creator, eWeaponType weaponType, CVector origin, CVector target);
    DECL_FASTCALL_SIMPLE(Update, _ZN9CShotInfo6UpdateEv, void);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(float, ms_afRandTable, BYBIT(0x396A00, 0x57B410));

    // Member values
    eWeaponType m_nWeaponType;
    CVector m_vecOrigin;
    CVector m_vecTargetOffset;
    float m_fRange;
    CEntity* m_pCreator;
    float fFlameVar;
    bool bInUse;
DECL_CLASS_END()
CHECKSIZE(CShotInfo, 0x2C, 0x30);

DECL_OBJECT_ARRAY_ADDR_GLOBAL(CShotInfo, aShotInfos, BYBIT(0x727580, 0x9A52E8));
#define ms_afRandTable ms_afRandTable()
#define aShotInfos aShotInfos()

#endif // __AML_PSDK_VCSHOTINFO_H
