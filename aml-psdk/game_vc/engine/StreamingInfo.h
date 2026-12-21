#ifndef __AML_PSDK_VCSTREAMINGINFO_H
#define __AML_PSDK_VCSTREAMINGINFO_H

#include <aml-psdk/game_vc/plugin.h>

enum eStreamingFlags : u8
{
    STREAMFLAGS_DONT_REMOVE = 0x01,
    STREAMFLAGS_SCRIPTOWNED = 0x02,
    STREAMFLAGS_DEPENDENCY = 0x04,
    STREAMFLAGS_PRIORITY = 0x08,
    STREAMFLAGS_NOFADE = 0x10,
    STREAMFLAGS_CANT_REMOVE = STREAMFLAGS_DONT_REMOVE | STREAMFLAGS_SCRIPTOWNED,
    STREAMFLAGS_KEEP_IN_MEMORY = STREAMFLAGS_CANT_REMOVE | STREAMFLAGS_DEPENDENCY
};

enum eStreamingLoadState : u8
{
    STREAMSTATE_NOTLOADED = 0,
    STREAMSTATE_LOADED = 1,
    STREAMSTATE_INQUEUE = 2,
    STREAMSTATE_READING = 3,
    STREAMSTATE_STARTED = 4
};

DECL_CLASS(CStreamingInfo)
    // Member functions
    DECL_THISCALL_HEAD(AddToList, _ZN14CStreamingInfo9AddToListEPS_, void, CStreamingInfo* link)
    DECL_THISCALL_TAIL(AddToList, link)
    DECL_THISCALL_SIMPLE(RemoveFromList, _ZN14CStreamingInfo14RemoveFromListEv, void);
    DECL_THISCALL_SIMPLE(GetCdPosn, _ZN14CStreamingInfo9GetCdPosnEv, u32);
    DECL_THISCALL_SIMPLE(GetCdSize, _ZN14CStreamingInfo9GetCdSizeEv, u32);
    DECL_THISCALL_HEAD(GetCdPosnAndSize, _ZN14CStreamingInfo16GetCdPosnAndSizeERjS0_, bool, u32& position, u32& size)
    DECL_THISCALL_TAIL(GetCdPosnAndSize, position, size)
    DECL_THISCALL_HEAD(SetCdPosnAndSize, _ZN14CStreamingInfo16SetCdPosnAndSizeEjj, void, u32 position, u32 size)
    DECL_THISCALL_TAIL(SetCdPosnAndSize, position, size)

    // Helper functions
    inline bool IsLoaded() const { return m_nLoadState == STREAMSTATE_LOADED; }
    inline bool IsPriority() const { return (m_nFlags & STREAMFLAGS_PRIORITY) != 0; }
    inline bool CanRemove() const { return (m_nFlags & STREAMFLAGS_CANT_REMOVE) == 0; }

    // Member values
    CStreamingInfo* m_pNext;
    CStreamingInfo* m_pPrev;
    u8 m_nLoadState;
    u8 m_nFlags;
    i16 m_nModelIndex;
    u32 m_nCdPosn;
    u32 m_nCdSize;
DECL_CLASS_END()
CHECKSIZE(CStreamingInfo, 0x14, 0x20);

#endif // __AML_PSDK_VCSTREAMINGINFO_H
