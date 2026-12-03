#ifndef __AML_PSDK_VCTIMEMODELINFO_H
#define __AML_PSDK_VCTIMEMODELINFO_H

#include "SimpleModelInfo.h"

DECL_CLASS_BASED(CTimeModelInfo, CSimpleModelInfo)
    // Construct/Deconstruct functions
    CTimeModelInfo() = delete;
    DECL_DTORCALL_VIRTUAL_VTABLE(CTimeModelInfo, _ZN14CTimeModelInfo, _ZTV14CTimeModelInfo);

    // Member functions
    DECL_THISCALL_SIMPLE(FindOtherTimeModel, _ZN14CTimeModelInfo18FindOtherTimeModelEv, CTimeModelInfo*);

    // Member values
    i32 m_nStartHour;
    i32 m_nEndHour;
    i32 m_nOtherTimeModel;
DECL_CLASS_END()
CHECKSIZE(CTimeModelInfo, 0x74, 0x90);

#endif // __AML_PSDK_VCTIMEMODELINFO_H
