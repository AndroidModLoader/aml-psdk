#ifndef __AML_PSDK_VCDIRECTORY_H
#define __AML_PSDK_VCDIRECTORY_H

#include <aml-psdk/game_vc/plugin.h>

DECL_CLASS(CDirectory)
    struct DirectoryInfo
    {
        u32 m_nOffset;
        u32 m_nSize;
        char m_szName[24];
    };

    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CDirectory, _ZN10CDirectoryC2Ei, i32 capacity)
    DECL_CTORCALL_ARG_TAIL(capacity)
    DECL_DTORCALL(CDirectory, _ZN10CDirectoryD2Ev);

    CDirectory(const CDirectory&) = delete;
    CDirectory& operator=(const CDirectory&) = delete;

    // Member functions
    DECL_THISCALL_HEAD(AddItem, _ZN10CDirectory7AddItemERKNS_13DirectoryInfoE, void, const DirectoryInfo& entry)
    DECL_THISCALL_TAIL(AddItem, entry)
    DECL_THISCALL_HEAD(FindItem, _ZN10CDirectory8FindItemEPKcRjS2_, bool, const char* name, u32& offset, u32& size)
    DECL_THISCALL_TAIL(FindItem, name, offset, size)
    DECL_THISCALL_HEAD(ReadDirFile, _ZN10CDirectory11ReadDirFileEPKc, void, const char* fileName)
    DECL_THISCALL_TAIL(ReadDirFile, fileName)
    DECL_THISCALL_HEAD(WriteDirFile, _ZN10CDirectory12WriteDirFileEPKc, bool, const char* fileName)
    DECL_THISCALL_TAIL(WriteDirFile, fileName)

    // Member values
    DirectoryInfo* m_pEntries;
    i32 m_nCapacity;
    i32 m_nNumEntries;
DECL_CLASS_END()
CHECKSIZE(CDirectory::DirectoryInfo, 0x20, 0x20);
CHECKSIZE(CDirectory, 0xC, 0x10);

#endif // __AML_PSDK_VCDIRECTORY_H
