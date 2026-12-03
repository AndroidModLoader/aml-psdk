#ifndef __AML_PSDK_VCPATHFIND_H
#define __AML_PSDK_VCPATHFIND_H

#include <aml-psdk/game_vc/ped/PathNode.h>
#include <aml-psdk/game_vc/base/Matrix.h>

struct CVehicle;
struct CTreadable;

struct CCarPathLink
{
    i16 m_wPosX;
    i16 m_wPosY;
    i16 m_wPathNodeIndex;
    i8 m_nDirX;
    i8 m_nDirY;
    u8 m_nFlags[2];
    u8 m_nWidth;
};
CHECKSIZE(CCarPathLink, 0xC, 0xC);

template <class T> struct CRoute
{
    i32 m_nCount;
    T m_aNodes[8];
};
CHECKSIZE(CRoute<CPathNode*>, 0x24, 0x48);

DECL_CLASS(CPathFind)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(TakeWidthIntoAccountForWandering, _ZN9CPathFind32TakeWidthIntoAccountForWanderingEP9CPathNodet, CVector, CPathNode* node, u16 seed);
    DECL_FASTCALL_SIMPLE(TakeWidthIntoAccountForCoors, _ZN9CPathFind28TakeWidthIntoAccountForCoorsEP9CPathNodeS1_tPfS2_, void, CPathNode* node1, CPathNode* node2, u16 seed, float* x, float* y);

    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN9CPathFind4InitEv, void);
    DECL_THISCALL_HEAD(AllocatePathFindInfoMem, _ZN9CPathFind23AllocatePathFindInfoMemEs, void, i16 numPathGroups)
    DECL_THISCALL_TAIL(AllocatePathFindInfoMem, numPathGroups)
    DECL_THISCALL_HEAD(RegisterMapObject, _ZN9CPathFind17RegisterMapObjectEP10CTreadable, void, CTreadable* mapObject)
    DECL_THISCALL_TAIL(RegisterMapObject, mapObject)
    DECL_THISCALL_HEAD(CalcNodeCoors, _ZN9CPathFind13CalcNodeCoorsEfffiP7CVector, void, float x, float y, float z, i32 id, CVector* out)
    DECL_THISCALL_TAIL(CalcNodeCoors, x, y, z, id, out)
    DECL_THISCALL_SIMPLE(PreparePathData, _ZN9CPathFind15PreparePathDataEv, void);
    DECL_THISCALL_HEAD(CountFloodFillGroups, _ZN9CPathFind20CountFloodFillGroupsEh, void, u8 type)
    DECL_THISCALL_TAIL(CountFloodFillGroups, type)
    DECL_THISCALL_HEAD(CalcRoadDensity, _ZN9CPathFind15CalcRoadDensityEff, float, float x, float y)
    DECL_THISCALL_TAIL(CalcRoadDensity, x, y)
    DECL_THISCALL_HEAD(TestForPedTrafficLight, _ZN9CPathFind22TestForPedTrafficLightEP9CPathNodeS1_, bool, CPathNode* node1, CPathNode* node2)
    DECL_THISCALL_TAIL(TestForPedTrafficLight, node1, node2)
    DECL_THISCALL_HEAD(TestCrossesRoad, _ZN9CPathFind15TestCrossesRoadEP9CPathNodeS1_, bool, CPathNode* node1, CPathNode* node2)
    DECL_THISCALL_TAIL(TestCrossesRoad, node1, node2)
    DECL_THISCALL_HEAD(AddNodeToList, _ZN9CPathFind13AddNodeToListEP9CPathNodei, void, CPathNode* node, i32 listId)
    DECL_THISCALL_TAIL(AddNodeToList, node, listId)
    DECL_THISCALL_HEAD(RemoveNodeFromList, _ZN9CPathFind18RemoveNodeFromListEP9CPathNode, void, CPathNode* node)
    DECL_THISCALL_TAIL(RemoveNodeFromList, node)
    DECL_THISCALL_HEAD(RemoveBadStartNode, _ZN9CPathFind18RemoveBadStartNodeE7CVectorPP9CPathNodePs, void, CVector position, CPathNode** nodes, i16* count)
    DECL_THISCALL_TAIL(RemoveBadStartNode, position, nodes, count)
    DECL_THISCALL_HEAD(SwitchOffNodeAndNeighbours, _ZN9CPathFind26SwitchOffNodeAndNeighboursEib, void, i32 nodeId, bool disable)
    DECL_THISCALL_TAIL(SwitchOffNodeAndNeighbours, nodeId, disable)
    DECL_THISCALL_HEAD(SwitchRoadsOffInArea, _ZN9CPathFind20SwitchRoadsOffInAreaEffffffb, void, float minX, float maxX, float minY, float maxY, float minZ, float maxZ, bool disable)
    DECL_THISCALL_TAIL(SwitchRoadsOffInArea, minX, maxX, minY, maxY, minZ, maxZ, disable)
    DECL_THISCALL_HEAD(SwitchPedRoadsOffInArea, _ZN9CPathFind23SwitchPedRoadsOffInAreaEffffffb, void, float minX, float maxX, float minY, float maxY, float minZ, float maxZ, bool disable)
    DECL_THISCALL_TAIL(SwitchPedRoadsOffInArea, minX, maxX, minY, maxY, minZ, maxZ, disable)
    DECL_THISCALL_HEAD(SwitchRoadsInAngledArea, _ZN9CPathFind23SwitchRoadsInAngledAreaEfffffffhh, void, float x1, float y1, float z1, float x2, float y2, float z2, float length, u8 type, u8 enable)
    DECL_THISCALL_TAIL(SwitchRoadsInAngledArea, x1, y1, z1, x2, y2, z2, length, type, enable)
    DECL_THISCALL_HEAD(MarkRoadsBetweenLevelsNodeAndNeighbours, _ZN9CPathFind39MarkRoadsBetweenLevelsNodeAndNeighboursEi, void, i32 nodeId)
    DECL_THISCALL_TAIL(MarkRoadsBetweenLevelsNodeAndNeighbours, nodeId)
    DECL_THISCALL_HEAD(MarkRoadsBetweenLevelsInArea, _ZN9CPathFind28MarkRoadsBetweenLevelsInAreaEffffff, void, float minX, float maxX, float minY, float maxY, float minZ, float maxZ)
    DECL_THISCALL_TAIL(MarkRoadsBetweenLevelsInArea, minX, maxX, minY, maxY, minZ, maxZ)
    DECL_THISCALL_HEAD(PedMarkRoadsBetweenLevelsInArea, _ZN9CPathFind31PedMarkRoadsBetweenLevelsInAreaEffffff, void, float minX, float maxX, float minY, float maxY, float minZ, float maxZ)
    DECL_THISCALL_TAIL(PedMarkRoadsBetweenLevelsInArea, minX, maxX, minY, maxY, minZ, maxZ)
    DECL_THISCALL_HEAD(FindNodeClosestToCoors, _ZN9CPathFind22FindNodeClosestToCoorsE7CVectorhfbbbb, i32, CVector position, u8 type, float distanceLimit, bool ignoreDisabled, bool ignoreBetweenLevels, bool ignoreSelected, bool waterPath)
    DECL_THISCALL_TAIL(FindNodeClosestToCoors, position, type, distanceLimit, ignoreDisabled, ignoreBetweenLevels, ignoreSelected, waterPath)
    DECL_THISCALL_HEAD(FindNodeClosestToCoorsFavourDirection, _ZN9CPathFind37FindNodeClosestToCoorsFavourDirectionE7CVectorhff, i32, CVector position, u8 type, float dirX, float dirY)
    DECL_THISCALL_TAIL(FindNodeClosestToCoorsFavourDirection, position, type, dirX, dirY)
    DECL_THISCALL_HEAD(FindNodePairClosestToCoors, _ZN9CPathFind26FindNodePairClosestToCoorsE7CVectorhPiS1_Pfffbbb, void, CVector position, u8 type, i32* node1, i32* node2, float* angle, float minDistance, float maxDistance, bool ignoreDisabled, bool ignoreBetweenLevels, bool waterPath)
    DECL_THISCALL_TAIL(FindNodePairClosestToCoors, position, type, node1, node2, angle, minDistance, maxDistance, ignoreDisabled, ignoreBetweenLevels, waterPath)
    DECL_THISCALL_HEAD(FindNthNodeClosestToCoors, _ZN9CPathFind25FindNthNodeClosestToCoorsE7CVectorhfbbib, i32, CVector position, u8 type, float distanceLimit, bool ignoreDisabled, bool ignoreBetweenLevels, i32 n, bool waterPath)
    DECL_THISCALL_TAIL(FindNthNodeClosestToCoors, position, type, distanceLimit, ignoreDisabled, ignoreBetweenLevels, n, waterPath)
    DECL_THISCALL_HEAD(FindNodeCoorsForScript, _ZN9CPathFind22FindNodeCoorsForScriptEi, CVector, i32 nodeId)
    DECL_THISCALL_TAIL(FindNodeCoorsForScript, nodeId)
    DECL_THISCALL_HEAD(FindNodeOrientationForCarPlacement, _ZN9CPathFind34FindNodeOrientationForCarPlacementEj, float, u32 nodeId)
    DECL_THISCALL_TAIL(FindNodeOrientationForCarPlacement, nodeId)
    DECL_THISCALL_HEAD(FindNodeOrientationForCarPlacementFacingDestination, _ZN9CPathFind51FindNodeOrientationForCarPlacementFacingDestinationEjffb, float, u32 nodeId, float x, float y, bool towards)
    DECL_THISCALL_TAIL(FindNodeOrientationForCarPlacementFacingDestination, nodeId, x, y, towards)
    DECL_THISCALL_HEAD(GenerateCarCreationCoors, _ZN9CPathFind24GenerateCarCreationCoorsEffffffbP7CVectorPiS2_Pfb, bool, float x, float y, float dirX, float dirY, float spawnDistance, float angleLimit, bool forward, CVector* position, i32* node1, i32* node2, float* positionBetweenNodes, bool ignoreDisabled)
    DECL_THISCALL_TAIL(GenerateCarCreationCoors, x, y, dirX, dirY, spawnDistance, angleLimit, forward, position, node1, node2, positionBetweenNodes, ignoreDisabled)
    DECL_THISCALL_HEAD(GeneratePedCreationCoors, _ZN9CPathFind24GeneratePedCreationCoorsEffffffP7CVectorPiS2_PfP7CMatrix, bool, float x, float y, float minDistance, float maxDistance, float minDistanceOffScreen, float maxDistanceOffScreen, CVector* position, i32* node1, i32* node2, float* positionBetweenNodes, CMatrix* cameraMatrix)
    DECL_THISCALL_TAIL(GeneratePedCreationCoors, x, y, minDistance, maxDistance, minDistanceOffScreen, maxDistanceOffScreen, position, node1, node2, positionBetweenNodes, cameraMatrix)
    DECL_THISCALL_HEAD(FindNextNodeWandering, _ZN9CPathFind21FindNextNodeWanderingEh7CVectorPP9CPathNodeS3_hPh, void, u8 type, CVector position, CPathNode** currentNode, CPathNode** nextNode, u8 direction, u8* nextDirection)
    DECL_THISCALL_TAIL(FindNextNodeWandering, type, position, currentNode, nextNode, direction, nextDirection)
    DECL_THISCALL_HEAD(DoPathSearch, _ZN9CPathFind12DoPathSearchEh7CVectoriS0_PP9CPathNodePssP8CVehiclePffi, void, u8 type, CVector start, i32 startNodeId, CVector target, CPathNode** nodes, i16* numNodes, i16 maxNumNodes, CVehicle* vehicle, float* distance, float distanceLimit, i32 forcedTargetNode)
    DECL_THISCALL_TAIL(DoPathSearch, type, start, startNodeId, target, nodes, numNodes, maxNumNodes, vehicle, distance, distanceLimit, forcedTargetNode)
    DECL_THISCALL_HEAD(TestCoorsCloseness, _ZN9CPathFind18TestCoorsClosenessE7CVectorhS0_, bool, CVector target, u8 type, CVector start)
    DECL_THISCALL_TAIL(TestCoorsCloseness, target, type, start)
    DECL_THISCALL_HEAD(ComputeRoute, _ZN9CPathFind12ComputeRouteEhRK7CVectorS2_R6CRouteIP9CPathNodeE, void, u8 type, CVector const& start, CVector const& target, CRoute<CPathNode*>& route)
    DECL_THISCALL_TAIL(ComputeRoute, type, start, target, route)
    DECL_THISCALL_HEAD(RecordNodesClosestToCoors, _ZN9CPathFind25RecordNodesClosestToCoorsE7CVectorhiPP9CPathNodefbbb, void, CVector position, u8 type, i32 maxCount, CPathNode** nodes, float distanceLimit, bool ignoreDisabled, bool ignoreBetweenLevels, bool waterPath)
    DECL_THISCALL_TAIL(RecordNodesClosestToCoors, position, type, maxCount, nodes, distanceLimit, ignoreDisabled, ignoreBetweenLevels, waterPath)
    DECL_THISCALL_HEAD(RecordNodesInCircle, _ZN9CPathFind19RecordNodesInCircleERK7CVectorfhiPP9CPathNodebbbb, i32, CVector const& position, float radius, u8 type, i32 maxCount, CPathNode** nodes, bool ignoreDisabled, bool ignoreBetweenLevels, bool ignoreSelected, bool waterPath)
    DECL_THISCALL_TAIL(RecordNodesInCircle, position, radius, type, maxCount, nodes, ignoreDisabled, ignoreBetweenLevels, ignoreSelected, waterPath)
    DECL_THISCALL_HEAD(StoreNodeInfoPed, _ZN9CPathFind16StoreNodeInfoPedEssaasssfbh, void, i16 id, i16 node, i8 type, i8 next, i16 x, i16 y, i16 z, float width, bool crossing, u8 spawnRate)
    DECL_THISCALL_TAIL(StoreNodeInfoPed, id, node, type, next, x, y, z, width, crossing, spawnRate)
    DECL_THISCALL_HEAD(StoreNodeInfoCar, _ZN9CPathFind16StoreNodeInfoCarEssaasssfaabbhbbh, void, i16 id, i16 node, i8 type, i8 next, i16 x, i16 y, i16 z, float width, i8 leftLanes, i8 rightLanes, bool disabled, bool betweenLevels, u8 speedLimit, bool roadBlock, bool waterPath, u8 spawnRate)
    DECL_THISCALL_TAIL(StoreNodeInfoCar, id, node, type, next, x, y, z, width, leftLanes, rightLanes, disabled, betweenLevels, speedLimit, roadBlock, waterPath, spawnRate)
    DECL_THISCALL_HEAD(StoreDetachedNodeInfoPed, _ZN9CPathFind24StoreDetachedNodeInfoPedEiaiffffbbbh, void, i32 node, i8 type, i32 next, float x, float y, float z, float width, bool crossing, bool disabled, bool betweenLevels, u8 spawnRate)
    DECL_THISCALL_TAIL(StoreDetachedNodeInfoPed, node, type, next, x, y, z, width, crossing, disabled, betweenLevels, spawnRate)
    DECL_THISCALL_HEAD(StoreDetachedNodeInfoCar, _ZN9CPathFind24StoreDetachedNodeInfoCarEiaiffffaabbhbbhb, void, i32 node, i8 type, i32 next, float x, float y, float z, float width, i8 leftLanes, i8 rightLanes, bool disabled, bool betweenLevels, u8 speedLimit, bool roadBlock, bool waterPath, u8 spawnRate, bool onlySmallBoats)
    DECL_THISCALL_TAIL(StoreDetachedNodeInfoCar, node, type, next, x, y, z, width, leftLanes, rightLanes, disabled, betweenLevels, speedLimit, roadBlock, waterPath, spawnRate, onlySmallBoats)
    DECL_THISCALL_HEAD(ArrangeNodes, _ZN9CPathFind12ArrangeNodesEs, void, i16 id)
    DECL_THISCALL_TAIL(ArrangeNodes, id)
    DECL_THISCALL_HEAD(Save, _ZN9CPathFind4SaveEPhPj, void, u8* buffer, u32* size)
    DECL_THISCALL_TAIL(Save, buffer, size)
    DECL_THISCALL_HEAD(Load, _ZN9CPathFind4LoadEPhj, void, u8* buffer, u32 size)
    DECL_THISCALL_TAIL(Load, buffer, size)

    // Member values
    CPathNode nodes[9650];
    CCarPathLink m_carPathLinks[3500];
    CTreadable* m_mapObjects[1250];
    u16 m_connections[20400];
    u8 m_distances[20400];
    i16 m_carPathConnections[20400];
    i32 m_numPathNodes;
    i32 m_numCarPathNodes;
    i32 m_numPedPathNodes;
    i16 m_numMapObjects;
    i16 m_numConnections;
    i32 m_numCarPathLinks;
    i32 m_nPathData;
    u8 m_numGroups[2];
    CPathNode m_searchNodes[512];
DECL_CLASS_END()
CHECKSIZE(CPathFind, 0x5600C, 0x57398);

DECL_OBJECT_PLT_GLOBAL(CPathFind, ThePaths, BYBIT(0x3946F0, 0x576F38));
#define ThePaths ThePaths()

#endif // __AML_PSDK_VCPATHFIND_H
