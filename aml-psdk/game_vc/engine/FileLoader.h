#ifndef __AML_PSDK_VCFILELOADER_H
#define __AML_PSDK_VCFILELOADER_H

#include "../plugin.h"
#include "../base/ColModel.h"

struct RwStream;
struct RwTexDictionary;
struct RpAtomic;
struct RpClump;

struct ColHeader
{
    u32 m_nIdentifier;
    u32 m_nSize;
};
CHECKSIZE(ColHeader, 0x8, 0x8);

DECL_CLASS(CFileLoader)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(LoadLevel, _ZN11CFileLoader9LoadLevelEPKc, void, char const* filename);
    DECL_FASTCALL_SIMPLE(LoadLine, BYBIT(_ZN11CFileLoader8LoadLineEj, _ZN11CFileLoader8LoadLineEy), char*, FILESTREAM file);
    DECL_FASTCALL_SIMPLE(LoadTexDictionary, _ZN11CFileLoader17LoadTexDictionaryEPKc, RwTexDictionary*, char const* filename);
    DECL_FASTCALL_SIMPLE(SaveTexDictionary, _ZN11CFileLoader17SaveTexDictionaryEP15RwTexDictionaryPKc, void, RwTexDictionary* dictionary, char const* filename);
    DECL_FASTCALL_SIMPLE(AddTexDictionaries, _ZN11CFileLoader18AddTexDictionariesEP15RwTexDictionaryS1_, void, RwTexDictionary* destination, RwTexDictionary* source);
    DECL_FASTCALL_SIMPLE(LoadCollisionFile1, _ZN11CFileLoader17LoadCollisionFileEPKch, void, char const* filename, u8 colSlot);
    DECL_FASTCALL_SIMPLE(LoadCollisionFile2, _ZN11CFileLoader17LoadCollisionFileEPhjh, bool, u8* buffer, u32 size, u8 colSlot);
    DECL_FASTCALL_SIMPLE(LoadCollisionFileFirstTime, _ZN11CFileLoader26LoadCollisionFileFirstTimeEPhjh, bool, u8* buffer, u32 size, u8 colSlot);
    DECL_FASTCALL_SIMPLE(LoadBBFromCollisionFile, _ZN11CFileLoader23LoadBBFromCollisionFileEPhjh, bool, u8* buffer, u32 size, u8 colSlot);
    DECL_FASTCALL_SIMPLE(LoadCollisionModel, _ZN11CFileLoader18LoadCollisionModelEPhR9CColModelPc, void, u8* buffer, CColModel& model, char* modelName);
    DECL_FASTCALL_SIMPLE(LoadBoundingBox, _ZN11CFileLoader15LoadBoundingBoxEPhR9CColModel, void, u8* buffer, CColModel& model);
    DECL_FASTCALL_SIMPLE(LoadAtomicFile1, _ZN11CFileLoader14LoadAtomicFileEPKc, void, char const* filename);
    DECL_FASTCALL_SIMPLE(LoadAtomicFile2, _ZN11CFileLoader14LoadAtomicFileEP8RwStreamj, bool, RwStream* stream, u32 modelIndex);
    DECL_FASTCALL_SIMPLE(LoadAtomicFile2Return, _ZN11CFileLoader21LoadAtomicFile2ReturnEPKc, RpClump*, char const* filename);
    DECL_FASTCALL_SIMPLE(LoadClumpFile1, _ZN11CFileLoader13LoadClumpFileEPKc, void, char const* filename);
    DECL_FASTCALL_SIMPLE(LoadClumpFile2, _ZN11CFileLoader13LoadClumpFileEP8RwStreamj, bool, RwStream* stream, u32 modelIndex);
    DECL_FASTCALL_SIMPLE(StartLoadClumpFile, _ZN11CFileLoader18StartLoadClumpFileEP8RwStreamj, bool, RwStream* stream, u32 modelIndex);
    DECL_FASTCALL_SIMPLE(FinishLoadClumpFile, _ZN11CFileLoader19FinishLoadClumpFileEP8RwStreamj, bool, RwStream* stream, u32 modelIndex);
    DECL_FASTCALL_SIMPLE(FindRelatedModelInfoCB, _ZN11CFileLoader22FindRelatedModelInfoCBEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(SetRelatedModelInfoCB, _ZN11CFileLoader21SetRelatedModelInfoCBEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(LoadObjectTypes, _ZN11CFileLoader15LoadObjectTypesEPKc, void, char const* filename);
    DECL_FASTCALL_SIMPLE(LoadObject, _ZN11CFileLoader10LoadObjectEPKc, i32, char const* line);
    DECL_FASTCALL_SIMPLE(LoadTimeObject, _ZN11CFileLoader14LoadTimeObjectEPKc, i32, char const* line);
    DECL_FASTCALL_SIMPLE(LoadWeaponObject, _ZN11CFileLoader16LoadWeaponObjectEPKc, i32, char const* line);
    DECL_FASTCALL_SIMPLE(LoadClumpObject, _ZN11CFileLoader15LoadClumpObjectEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(LoadVehicleObject, _ZN11CFileLoader17LoadVehicleObjectEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(LoadPedObject, _ZN11CFileLoader13LoadPedObjectEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(LoadHands, _ZN11CFileLoader9LoadHandsEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(Load2dEffect, _ZN11CFileLoader12Load2dEffectEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(LoadPathHeader, _ZN11CFileLoader14LoadPathHeaderEPKcRi, i32, char const* line, i32& type);
    DECL_FASTCALL_SIMPLE(LoadPedPathNode, _ZN11CFileLoader15LoadPedPathNodeEPKcii, void, char const* line, i32 id, i32 node);
    DECL_FASTCALL_SIMPLE(LoadCarPathNode, _ZN11CFileLoader15LoadCarPathNodeEPKciib, void, char const* line, i32 id, i32 node, bool waterPath);
    DECL_FASTCALL_SIMPLE(LoadScene, _ZN11CFileLoader9LoadSceneEPKc, void, char const* filename);
    DECL_FASTCALL_SIMPLE(LoadObjectInstance, _ZN11CFileLoader18LoadObjectInstanceEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(LoadZone, _ZN11CFileLoader8LoadZoneEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(LoadCullZone, _ZN11CFileLoader12LoadCullZoneEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(LoadPickup, _ZN11CFileLoader10LoadPickupEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(LoadOcclusionVolume, _ZN11CFileLoader19LoadOcclusionVolumeEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(ReloadPaths, _ZN11CFileLoader11ReloadPathsEPKc, void, char const* filename);
    DECL_FASTCALL_SIMPLE(ReloadObjectTypes, _ZN11CFileLoader17ReloadObjectTypesEPKc, void, char const* filename);
    DECL_FASTCALL_SIMPLE(ReloadObject, _ZN11CFileLoader12ReloadObjectEPKc, void, char const* line);
    DECL_FASTCALL_SIMPLE(ReLoadScene, _ZN11CFileLoader11ReLoadSceneEPKc, void, char const* filename);

    // Helper functions
    static void LoadCollisionFile(char const* filename, u8 colSlot) { return LoadCollisionFile1(filename, colSlot); }
    static bool LoadCollisionFile(u8* buffer, u32 size, u8 colSlot) { return LoadCollisionFile2(buffer, size, colSlot); }
    static void LoadAtomicFile(char const* filename) { return LoadAtomicFile1(filename); }
    static bool LoadAtomicFile(RwStream* stream, u32 modelIndex) { return LoadAtomicFile2(stream, modelIndex); }
    static void LoadClumpFile(char const* filename) { return LoadClumpFile1(filename); }
    static bool LoadClumpFile(RwStream* stream, u32 modelIndex) { return LoadClumpFile2(stream, modelIndex); }

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(char, ms_line, BYBIT(0x396470, 0x57A8D0));
DECL_CLASS_END()

#endif // __AML_PSDK_VCFILELOADER_H
