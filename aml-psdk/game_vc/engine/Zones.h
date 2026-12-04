#ifndef __AML_PSDK_VCZONES_H
#define __AML_PSDK_VCZONES_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

enum eZoneType : u32
{
    ZONE_DEFAULT,
    ZONE_NAVIG,
    ZONE_INFO,
    ZONE_MAPZONE,
};

enum eLevelName : u32
{
    LEVEL_IGNORE = 0xFFFFFFFF,
    LEVEL_GENERIC = 0,
    LEVEL_BEACH,
    LEVEL_MAINLAND,
    NUM_LEVELS,
};

DECL_CLASS(CZone)
    // Member functions
    DECL_THISCALL_SIMPLE(GetTranslatedName, _ZN5CZone17GetTranslatedNameEv, u16*);

    // Member values
    char name[8];
    float minx;
    float miny;
    float minz;
    float maxx;
    float maxy;
    float maxz;
    eZoneType type;
    eLevelName level;
    u16 zoneinfoDay;
    u16 zoneinfoNight;
    CZone* child;
    CZone* parent;
    CZone* next;
DECL_CLASS_END()
CHECKSIZE(CZone, 0x38, 0x48);

struct CZoneInfo
{
    u16 carDensity;
    u16 carThreshold[9];
    u16 boatThreshold[2];
    u16 gangThreshold[9];
    u16 copThreshold;
    u16 pedDensity;
    u16 gangPedThreshold[9];
    u16 copPedThreshold;
    u16 pedGroup;
};
CHECKSIZE(CZoneInfo, 0x44, 0x44);

DECL_CLASS(CTheZones)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN9CTheZones4InitEv, void);
    DECL_FASTCALL_SIMPLE(Update, _ZN9CTheZones6UpdateEv, void);
    DECL_FASTCALL_SIMPLE(CreateZone, _ZN9CTheZones10CreateZoneEPc9eZoneTypeffffff10eLevelName, void, char* name, eZoneType type, float minX, float minY, float minZ, float maxX, float maxY, float maxZ, eLevelName level);
    DECL_FASTCALL_SIMPLE(GetInfoZone, _ZN9CTheZones11GetInfoZoneEt, CZone*, u16 index);
    DECL_FASTCALL_SIMPLE(GetNavigationZone, _ZN9CTheZones17GetNavigationZoneEt, CZone*, u16 index);
    DECL_FASTCALL_SIMPLE(GetMapZone, _ZN9CTheZones10GetMapZoneEt, CZone*, u16 index);
    DECL_FASTCALL_SIMPLE(PostZoneCreation, _ZN9CTheZones16PostZoneCreationEv, void);
    DECL_FASTCALL_SIMPLE(CheckZonesForOverlap, _ZN9CTheZones20CheckZonesForOverlapEv, void);
    DECL_FASTCALL_SIMPLE(InsertZoneIntoZoneHierarchy, _ZN9CTheZones27InsertZoneIntoZoneHierarchyEP5CZone, void, CZone* zone);
    DECL_FASTCALL_SIMPLE(InsertZoneIntoZoneHierRecursive, _ZN9CTheZones31InsertZoneIntoZoneHierRecursiveEP5CZoneS1_, bool, CZone* inner, CZone* outer);
    DECL_FASTCALL_SIMPLE(ZoneIsEntirelyContainedWithinOtherZone, _ZN9CTheZones38ZoneIsEntirelyContainedWithinOtherZoneEP5CZoneS1_, bool, CZone* inner, CZone* outer);
    DECL_FASTCALL_SIMPLE(PointLiesWithinZone, _ZN9CTheZones19PointLiesWithinZoneEPK7CVectorP5CZone, bool, CVector const* position, CZone* zone);
    DECL_FASTCALL_SIMPLE(GetLevelFromPosition, _ZN9CTheZones20GetLevelFromPositionEPK7CVector, eLevelName, CVector const* position);
    DECL_FASTCALL_SIMPLE(FindInformationZoneForPosition, _ZN9CTheZones30FindInformationZoneForPositionEPK7CVector, CZone*, CVector const* position);
    DECL_FASTCALL_SIMPLE(FindSmallestNavigationZoneForPosition, _ZN9CTheZones37FindSmallestNavigationZoneForPositionEPK7CVectorbb, CZone*, CVector const* position, bool findDefault, bool findNavig);
    DECL_FASTCALL_SIMPLE(FindZoneByLabel, _ZN9CTheZones15FindZoneByLabelEPc9eZoneType, CZone*, char* name, eZoneType type);
    DECL_FASTCALL_SIMPLE(FindZoneByLabelAndReturnIndex, _ZN9CTheZones29FindZoneByLabelAndReturnIndexEPc9eZoneType, i16, char* name, eZoneType type);
    DECL_FASTCALL_SIMPLE(FindNextZoneByLabelAndReturnIndex, _ZN9CTheZones33FindNextZoneByLabelAndReturnIndexEPc9eZoneType, i16, char* name, eZoneType type);
    DECL_FASTCALL_SIMPLE(GetZoneInfo, _ZN9CTheZones11GetZoneInfoEPK7CVectorh, CZoneInfo*, CVector const* position, u8 day);
    DECL_FASTCALL_SIMPLE(GetZoneInfoForTimeOfDay, _ZN9CTheZones23GetZoneInfoForTimeOfDayEPK7CVectorP9CZoneInfo, void, CVector const* position, CZoneInfo* info);
    DECL_FASTCALL_SIMPLE(SetZoneCarInfo, _ZN9CTheZones14SetZoneCarInfoEihssPKs, void, i32 zoneId, u8 day, i16 carDensity, i16 copCarDensity, i16 const* gangCarDensities);
    DECL_FASTCALL_SIMPLE(SetZoneCivilianCarInfo, _ZN9CTheZones22SetZoneCivilianCarInfoEihPKsS1_, void, i32 zoneId, u8 day, i16 const* carDensities, i16 const* boatDensities);
    DECL_FASTCALL_SIMPLE(SetZonePedInfo, _ZN9CTheZones14SetZonePedInfoEihsssssssssss, void, i32 zoneId, u8 day, i16 pedDensity, i16 gang0Density, i16 gang1Density, i16 gang2Density, i16 gang3Density, i16 gang4Density, i16 gang5Density, i16 gang6Density, i16 gang7Density, i16 gang8Density, i16 copDensity);
    DECL_FASTCALL_SIMPLE(SetCarDensity, _ZN9CTheZones13SetCarDensityEtht, void, u16 zoneId, u8 day, u16 density);
    DECL_FASTCALL_SIMPLE(SetPedDensity, _ZN9CTheZones13SetPedDensityEtht, void, u16 zoneId, u8 day, u16 density);
    DECL_FASTCALL_SIMPLE(SetPedGroup, _ZN9CTheZones11SetPedGroupEtht, void, u16 zoneId, u8 day, u16 pedGroup);
    DECL_FASTCALL_SIMPLE(FindAudioZone, _ZN9CTheZones13FindAudioZoneEP7CVector, i16, CVector* position);
    DECL_FASTCALL_SIMPLE(GetPointerForNavigationZoneIndex, _ZN9CTheZones32GetPointerForNavigationZoneIndexEi, CZone*, i32 index);
    DECL_FASTCALL_SIMPLE(GetIndexForNavigationZonePointer, _ZN9CTheZones32GetIndexForNavigationZonePointerEP5CZone, i32, CZone* zone);
    DECL_FASTCALL_SIMPLE(AddZoneToAudioZoneArray, _ZN9CTheZones23AddZoneToAudioZoneArrayEP5CZone, void, CZone* zone);
    DECL_FASTCALL_SIMPLE(InitialiseAudioZoneArray, _ZN9CTheZones24InitialiseAudioZoneArrayEv, void);
    DECL_FASTCALL_SIMPLE(GetZonePedGroupForTimeOfDay, _ZN9CTheZones27GetZonePedGroupForTimeOfDayEPK7CVector, u16, CVector const* position);

    // STATIC values
    DECL_OBJECT_PLT(eLevelName, m_CurrLevel, BYBIT(0x395B44, 0x5796B0));
    DECL_VALUE_PLT_I16(FindIndex, BYBIT(0x396B00, 0x57B608));
    DECL_VALUE_PLT_U16(NumberOfAudioZones, BYBIT(0x394AD4, 0x577690));
    DECL_VALUE_PLT_U16(TotalNumberOfMapZones, BYBIT(0x39542C, 0x5788B0));
    DECL_VALUE_PLT_U16(TotalNumberOfInfoZones, BYBIT(0x39682C, 0x57B040));
    DECL_VALUE_PLT_U16(TotalNumberOfNavigationZones, BYBIT(0x3945E0, 0x576D20));
    DECL_VALUE_PLT_U16(TotalNumberOfZoneInfos, BYBIT(0x395AC0, 0x579598));
    DECL_OBJECT_ARRAY_PLT(i16, AudioZoneArray, BYBIT(0x394F8C, 0x577F98));
    DECL_OBJECT_ARRAY_PLT(CZone, InfoZoneArray, BYBIT(0x394C10, 0x5778F0));
    DECL_OBJECT_ARRAY_PLT(CZone, MapZoneArray, BYBIT(0x396D88, 0x57BB10));
    DECL_OBJECT_ARRAY_PLT(CZone, NavigationZoneArray, BYBIT(0x3964F8, 0x57A9E0));
    DECL_OBJECT_ARRAY_PLT(CZoneInfo, ZoneInfoArray, BYBIT(0x395AF0, 0x5795F8));
DECL_CLASS_END()

#define m_CurrLevel m_CurrLevel()
#define FindIndex FindIndex()
#define NumberOfAudioZones NumberOfAudioZones()
#define TotalNumberOfMapZones TotalNumberOfMapZones()
#define TotalNumberOfInfoZones TotalNumberOfInfoZones()
#define TotalNumberOfNavigationZones TotalNumberOfNavigationZones()
#define TotalNumberOfZoneInfos TotalNumberOfZoneInfos()
#define AudioZoneArray AudioZoneArray()
#define InfoZoneArray InfoZoneArray()
#define MapZoneArray MapZoneArray()
#define NavigationZoneArray NavigationZoneArray()
#define ZoneInfoArray ZoneInfoArray()

#endif // __AML_PSDK_VCZONES_H
