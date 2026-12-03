#ifndef __AML_PSDK_VCVEHICLEEXTENDER_H
#define __AML_PSDK_VCVEHICLEEXTENDER_H

#include "../other/Pools.h"
#include "../BaseExtender.h"
#include "../Events.h"
#include "../vehicle/Vehicle.h"

struct VehicleExtendersHandler : public ExtendersHandler<CVehicle>
{
    static constexpr uptr SlotSize = CVehiclePool::SlotSize;

    static CVehiclePool* GetPool() { return CPools::ms_pVehiclePool; }

    static void Add(ExtenderInterface<CVehicle>* extender)
    {
        if(!Register(extender)) return;
        Events::initPoolsEvent.after += Allocate;
        Events::shutdownPoolsEvent.before += Clear;
        Events::vehicleCtorEvent.after += Constructor;
        Events::vehicleDtorEvent.before += Destructor;
    }
};

// T(CVehicle*) runs after the base vehicle constructor.
template <typename T>
using VehicleExtendedData = EntityExtendedData<T, VehicleExtendersHandler, CVehicle>;

#endif // __AML_PSDK_VCVEHICLEEXTENDER_H
