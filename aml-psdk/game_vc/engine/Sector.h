#ifndef __AML_PSDK_VCSECTOR_H
#define __AML_PSDK_VCSECTOR_H

#include <aml-psdk/game_vc/base/Lists.h>

struct CSector
{
    CPtrList m_buildingList;
    CPtrList m_buildingOverlapList;
    CPtrList m_objectList;
    CPtrList m_objectOverlapList;
    CPtrList m_vehicleList;
    CPtrList m_vehicleOverlapList;
    CPtrList m_pedList;
    CPtrList m_pedOverlapList;
    CPtrList m_dummyList;
    CPtrList m_dummyOverlapList;
};
CHECKSIZE(CSector, 0x28, 0x50);

#endif // __AML_PSDK_VCSECTOR_H
