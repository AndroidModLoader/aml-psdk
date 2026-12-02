#ifndef __AML_PSDK_VCPEDEXTENDER_H
#define __AML_PSDK_VCPEDEXTENDER_H

#include "../other/Pools.h"
#include "../ped/Ped.h"
#include "../BaseExtender.h"
#include "../Events.h"

struct PedExtendersHandler : public ExtendersHandler<CPed>
{
    static constexpr uptr SlotSize = BYBIT(0x730, 0x908);

    static CPedPool* GetPool() { return CPools::ms_pPedPool; }

    static void Add(ExtenderInterface<CPed>* extender)
    {
        if(!Register(extender)) return;
        Events::initPoolsEvent.after += Allocate;
        Events::shutdownPoolsEvent.before += Clear;
        Events::pedCtorEvent.after += Constructor;
        Events::pedDtorEvent.before += Destructor;
    }
};

template <typename T>
using PedExtendedData = EntityExtendedData<T, PedExtendersHandler, CPed>;

#endif // __AML_PSDK_VCPEDEXTENDER_H
