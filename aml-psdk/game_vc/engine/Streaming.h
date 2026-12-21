#ifndef __AML_PSDK_VCSTREAMING_H
#define __AML_PSDK_VCSTREAMING_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/game_vc/engine/Directory.h>
#include <aml-psdk/game_vc/engine/StreamingInfo.h>
#include <aml-psdk/gta_base/Vector.h>

enum eStreamingChannelState : i32
{
    CHANNELSTATE_IDLE = 0,
    CHANNELSTATE_READING = 1,
    CHANNELSTATE_STARTED = 2,
    CHANNELSTATE_ERROR = 3
};

struct CStreamingChannel
{
    i32 m_nStreamIds[4];
    i32 m_nOffsets[4];
    eStreamingChannelState m_nState;
    i32 m_nLoadTime;
    u32 m_nPosition;
    u32 m_nSize;
    i32 m_nNumTries;
    i32 m_nStatus;
};
CHECKSIZE(CStreamingChannel, 0x38, 0x38);

DECL_CLASS(CStreaming)
    static constexpr i32 NUM_MODELS = 6500;
    static constexpr i32 NUM_TXDS = 1385;
    static constexpr i32 NUM_COLS = 141;
    static constexpr i32 NUM_ANIM_BLOCKS = 35;
    static constexpr i32 STREAM_OFFSET_TXD = NUM_MODELS;
    static constexpr i32 STREAM_OFFSET_COL = STREAM_OFFSET_TXD + NUM_TXDS;
    static constexpr i32 STREAM_OFFSET_ANIM = STREAM_OFFSET_COL + NUM_COLS;
    static constexpr i32 NUMSTREAMINFO = STREAM_OFFSET_ANIM + NUM_ANIM_BLOCKS;

    // STATIC functions
    DECL_FASTCALL_SIMPLE(RequestModel, _ZN10CStreaming12RequestModelEii, void, i32 modelId, i32 flags);
    DECL_FASTCALL_SIMPLE(LoadAllRequestedModels, _ZN10CStreaming22LoadAllRequestedModelsEb, void, bool onlyPriority);
    DECL_FASTCALL_SIMPLE(RemoveModel, _ZN10CStreaming11RemoveModelEi, void, i32 modelId);
    DECL_FASTCALL_SIMPLE(SetModelIsDeletable, _ZN10CStreaming19SetModelIsDeletableEi, void, i32 modelId);
    DECL_FASTCALL_SIMPLE(SetMissionDoesntRequireModel, _ZN10CStreaming28SetMissionDoesntRequireModelEi, void, i32 modelId);
    DECL_FASTCALL_SIMPLE(RequestSpecialModel, _ZN10CStreaming19RequestSpecialModelEiPKci, void, i32 modelId, const char* name, i32 flags);
    DECL_FASTCALL_SIMPLE(RequestSpecialChar, _ZN10CStreaming18RequestSpecialCharEiPKci, void, i32 slot, const char* name, i32 flags);
    DECL_FASTCALL_SIMPLE(HasSpecialCharLoaded, _ZN10CStreaming20HasSpecialCharLoadedEi, bool, i32 slot);
    DECL_FASTCALL_SIMPLE(SetSpecialCharIsDeletable, _ZN10CStreaming25SetSpecialCharIsDeletableEi, void, i32 slot);
    DECL_FASTCALL_SIMPLE(SetMissionDoesntRequireSpecialChar, _ZN10CStreaming34SetMissionDoesntRequireSpecialCharEi, void, i32 slot);
    DECL_FASTCALL_SIMPLE(IsObjectInCdImage, _ZN10CStreaming17IsObjectInCdImageEi, bool, i32 modelId);
    DECL_FASTCALL_SIMPLE(AreAnimsUsedByRequestedModels, _ZN10CStreaming29AreAnimsUsedByRequestedModelsEi, bool, i32 animId);
    DECL_FASTCALL_SIMPLE(LoadScene, _ZN10CStreaming9LoadSceneERK7CVector, void, const CVector& position);
    DECL_FASTCALL_SIMPLE(LoadSceneCollision, _ZN10CStreaming18LoadSceneCollisionERK7CVector, void, const CVector& position);
    DECL_FASTCALL_SIMPLE(InstanceLoadedModels, _ZN10CStreaming20InstanceLoadedModelsERK7CVector, void, const CVector& position);
    DECL_FASTCALL_SIMPLE(FlushRequestList, _ZN10CStreaming16FlushRequestListEv, void);
    DECL_FASTCALL_SIMPLE(FlushChannels, _ZN10CStreaming13FlushChannelsEv, void);
    DECL_FASTCALL_SIMPLE(LoadRequestedModels, _ZN10CStreaming19LoadRequestedModelsEv, void);
    DECL_FASTCALL_SIMPLE(RemoveAllUnusedModels, _ZN10CStreaming21RemoveAllUnusedModelsEv, void);
    DECL_FASTCALL_SIMPLE(RemoveLeastUsedModel, _ZN10CStreaming20RemoveLeastUsedModelEj, bool, u32 flags);
    DECL_FASTCALL_SIMPLE(RemoveLoadedVehicle, _ZN10CStreaming19RemoveLoadedVehicleEv, bool);
    DECL_FASTCALL_SIMPLE(GetAvailableVehicleSlot, _ZN10CStreaming23GetAvailableVehicleSlotEv, i32);
    DECL_FASTCALL_SIMPLE(MakeSpaceFor, _ZN10CStreaming12MakeSpaceForEi, void, i32 bytes);
    DECL_FASTCALL_SIMPLE(Update, _ZN10CStreaming6UpdateEv, void);
    DECL_FASTCALL_SIMPLE(LoadZoneVehicle, _ZN10CStreaming15LoadZoneVehicleERK7CVector, void, const CVector& position);
    DECL_FASTCALL_SIMPLE(RequestAllModels, _ZN10CStreaming16RequestAllModelsEv, void);
    DECL_FASTCALL_SIMPLE(AddModelsToRequestList, _ZN10CStreaming22AddModelsToRequestListERK7CVectorj, void, CVector const& position, u32 flags);
    DECL_FASTCALL_SIMPLE(RequestModelStream, _ZN10CStreaming18RequestModelStreamEi, void, i32 channel);
    DECL_FASTCALL_SIMPLE(ProcessLoadingChannel, _ZN10CStreaming21ProcessLoadingChannelEi, bool, i32 channel);
    DECL_FASTCALL_SIMPLE(RetryLoadFile, _ZN10CStreaming13RetryLoadFileEi, void, i32 channel);
    DECL_FASTCALL_SIMPLE(GetNextFileOnCd, _ZN10CStreaming15GetNextFileOnCdEib, i32, i32 position, bool priority);
    DECL_FASTCALL_SIMPLE(LoadInitialPeds, _ZN10CStreaming15LoadInitialPedsEv, void);
    DECL_FASTCALL_SIMPLE(LoadInitialWeapons, _ZN10CStreaming18LoadInitialWeaponsEv, void);
    DECL_FASTCALL_SIMPLE(LoadInitialVehicles, _ZN10CStreaming19LoadInitialVehiclesEv, void);
    DECL_FASTCALL_SIMPLE(StreamZoneModels, _ZN10CStreaming16StreamZoneModelsERK7CVector, void, CVector const& position);
    DECL_FASTCALL_SIMPLE(StreamVehiclesAndPeds, _ZN10CStreaming21StreamVehiclesAndPedsEv, void);
    DECL_FASTCALL_SIMPLE(RequestIslands, _ZN10CStreaming14RequestIslandsEi, void, i32 level);
    DECL_FASTCALL_SIMPLE(RequestBigBuildings1, _ZN10CStreaming19RequestBigBuildingsEi, void, i32 level);
    DECL_FASTCALL_SIMPLE(RequestBigBuildings2, _ZN10CStreaming19RequestBigBuildingsEiRK7CVector, void, i32 level, CVector const& position);
    DECL_FASTCALL_SIMPLE(InstanceBigBuildings, _ZN10CStreaming20InstanceBigBuildingsEiRK7CVector, void, i32 level, CVector const& position);
    DECL_FASTCALL_SIMPLE(LoadBigBuildingsWhenNeeded, _ZN10CStreaming26LoadBigBuildingsWhenNeededEv, void);
    DECL_FASTCALL_SIMPLE(RemoveBuildings, _ZN10CStreaming15RemoveBuildingsEi, void, i32 level);
    DECL_FASTCALL_SIMPLE(RemoveBigBuildings, _ZN10CStreaming18RemoveBigBuildingsEi, void, i32 level);
    DECL_FASTCALL_SIMPLE(RemoveUnusedBuildings, _ZN10CStreaming21RemoveUnusedBuildingsEi, void, i32 level);
    DECL_FASTCALL_SIMPLE(RemoveUnusedBigBuildings, _ZN10CStreaming24RemoveUnusedBigBuildingsEi, void, i32 level);
    DECL_FASTCALL_SIMPLE(RemoveBuildingsNotInArea, _ZN10CStreaming24RemoveBuildingsNotInAreaEi, void, i32 area);
    DECL_FASTCALL_SIMPLE(DeleteFarAwayRwObjects, _ZN10CStreaming22DeleteFarAwayRwObjectsERK7CVector, void, CVector const& position);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CStreamingInfo, ms_aInfoForModel, BYBIT(0x39603C, 0x57A088));
    DECL_VALUE_PLT_BOOL(ms_disableStreaming, BYBIT(0x394980, 0x5773E8));
    DECL_VALUE_PLT_U32(ms_memoryUsed, BYBIT(0x39598C, 0x579358));
    DECL_VALUE_PLT_U32(ms_memoryAvailable, BYBIT(0x395440, 0x5788D8));
    DECL_VALUE_PLT_I32(ms_numModelsRequested, BYBIT(0x395FE0, 0x579FD8));
    DECL_VALUE_PLT_I32(ms_numPriorityRequests, BYBIT(0x3950D8, 0x578208));
    DECL_VALUE_PLT_I32(ms_numVehiclesLoaded, BYBIT(0x394F20, 0x577EB8));
    DECL_VALUE_PLT_I32(ms_numPedsLoaded, BYBIT(0x396C30, 0x57B870));
    DECL_VALUE_PLT_BOOL(ms_bLoadingBigModel, BYBIT(0x3966D8, 0x57ADB8));
    DECL_OBJECT_PLT(CDirectory*, ms_pExtraObjectsDir, BYBIT(0x3969A8, 0x57B348));
    DECL_OBJECT_ARRAY_PLT(CStreamingChannel, ms_channel, BYBIT(0x394BBC, 0x577850));
    DECL_VALUE_PLT_I32(ms_channelError, BYBIT(0x3943C0, 0x5768D0));
    DECL_VALUE_PLT_I32(ms_streamingBufferSize, BYBIT(0x395C70, 0x5798F0));
    DECL_OBJECT_ARRAY_PLT(i32, ms_vehiclesLoaded, BYBIT(0x396A58, 0x57B4B8));
    DECL_VALUE_PLT_I32(ms_lastVehicleDeleted, BYBIT(0x39681C, 0x57B030));
    DECL_OBJECT_PLT(CStreamingInfo, ms_startLoadedList, BYBIT(0x3965E4, 0x57ABC0));
    DECL_OBJECT_PLT(CStreamingInfo, ms_endLoadedList, BYBIT(0x396D28, 0x57BA58));
    DECL_OBJECT_PLT(CStreamingInfo, ms_startRequestedList, BYBIT(0x395114, 0x578290));
    DECL_OBJECT_PLT(CStreamingInfo, ms_endRequestedList, BYBIT(0x3948F8, 0x5772F8));

    // Helper functions
    static void RequestBigBuildings(i32 level) { RequestBigBuildings1(level); }
    static void RequestBigBuildings(i32 level, CVector const& position) { RequestBigBuildings2(level, position); }
    static bool HasModelLoaded(i32 id) { return u32(id) < NUMSTREAMINFO && ms_aInfoForModel()[id].IsLoaded(); }
    static bool HasTxdLoaded(i32 slot) { return u32(slot) < NUM_TXDS && HasModelLoaded(STREAM_OFFSET_TXD + slot); }
    static bool HasColLoaded(i32 slot) { return u32(slot) < NUM_COLS && HasModelLoaded(STREAM_OFFSET_COL + slot); }
    static bool HasAnimLoaded(i32 slot) { return u32(slot) < NUM_ANIM_BLOCKS && HasModelLoaded(STREAM_OFFSET_ANIM + slot); }
    static void RequestTxd(i32 slot, i32 flags) { if(u32(slot) < NUM_TXDS) RequestModel(STREAM_OFFSET_TXD + slot, flags); }
    static void RequestCol(i32 slot, i32 flags) { if(u32(slot) < NUM_COLS) RequestModel(STREAM_OFFSET_COL + slot, flags); }
    static void RequestAnim(i32 slot, i32 flags) { if(u32(slot) < NUM_ANIM_BLOCKS) RequestModel(STREAM_OFFSET_ANIM + slot, flags); }
DECL_CLASS_END()

#define ms_aInfoForModel ms_aInfoForModel()
#define ms_disableStreaming ms_disableStreaming()
#define ms_memoryUsed ms_memoryUsed()
#define ms_memoryAvailable ms_memoryAvailable()
#define ms_numModelsRequested ms_numModelsRequested()
#define ms_numPriorityRequests ms_numPriorityRequests()
#define ms_numVehiclesLoaded ms_numVehiclesLoaded()
#define ms_numPedsLoaded ms_numPedsLoaded()
#define ms_bLoadingBigModel ms_bLoadingBigModel()
#define ms_pExtraObjectsDir ms_pExtraObjectsDir()
#define ms_channel ms_channel()
#define ms_channelError ms_channelError()
#define ms_streamingBufferSize ms_streamingBufferSize()
#define ms_vehiclesLoaded ms_vehiclesLoaded()
#define ms_lastVehicleDeleted ms_lastVehicleDeleted()
#define ms_startLoadedList ms_startLoadedList()
#define ms_endLoadedList ms_endLoadedList()
#define ms_startRequestedList ms_startRequestedList()
#define ms_endRequestedList ms_endRequestedList()

#endif // __AML_PSDK_VCSTREAMING_H
