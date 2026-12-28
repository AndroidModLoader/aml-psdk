#ifndef __AML_PSDK_VCCARCHECK_H
#define __AML_PSDK_VCCARCHECK_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CVehicle;

struct upsidedown_car_data
{
    i32 m_nVehicleIndex;
    u32 m_nUpsideDownTimer;
};
CHECKSIZE(upsidedown_car_data, 0x8, 0x8);

DECL_CLASS(CUpsideDownCarCheck)
    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN19CUpsideDownCarCheck4InitEv, void);
    DECL_THISCALL_HEAD(IsCarUpsideDown, _ZN19CUpsideDownCarCheck15IsCarUpsideDownEi, bool, i32 handle)
    DECL_THISCALL_TAIL(IsCarUpsideDown, handle)
    DECL_THISCALL_NAMED_HEAD(IsCarUpsideDown1, IsCarUpsideDown, _ZN19CUpsideDownCarCheck15IsCarUpsideDownEP8CVehicle, bool, CVehicle* vehicle)
    DECL_THISCALL_TAIL(IsCarUpsideDown1, vehicle)
    DECL_THISCALL_SIMPLE(UpdateTimers, _ZN19CUpsideDownCarCheck12UpdateTimersEv, void);
    DECL_THISCALL_SIMPLE(AreAnyCarsUpsideDown, _ZN19CUpsideDownCarCheck20AreAnyCarsUpsideDownEv, bool);
    DECL_THISCALL_HEAD(AddCarToCheck, _ZN19CUpsideDownCarCheck13AddCarToCheckEi, void, i32 handle)
    DECL_THISCALL_TAIL(AddCarToCheck, handle)
    DECL_THISCALL_HEAD(RemoveCarFromCheck, _ZN19CUpsideDownCarCheck18RemoveCarFromCheckEi, void, i32 handle)
    DECL_THISCALL_TAIL(RemoveCarFromCheck, handle)
    DECL_THISCALL_HEAD(HasCarBeenUpsideDownForAWhile, _ZN19CUpsideDownCarCheck29HasCarBeenUpsideDownForAWhileEi, bool, i32 handle)
    DECL_THISCALL_TAIL(HasCarBeenUpsideDownForAWhile, handle)

    // Member values
    upsidedown_car_data m_sCars[6];
DECL_CLASS_END()
CHECKSIZE(CUpsideDownCarCheck, 0x30, 0x30);

struct stuck_car_data
{
    i32 m_nVehicleIndex;
    CVector m_vecPos;
    i32 m_nLastCheck;
    float m_fRadius;
    u32 m_nStuckTime;
    bool m_bStuck;
};
CHECKSIZE(stuck_car_data, 0x20, 0x20);

DECL_CLASS(CStuckCarCheck)
    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN14CStuckCarCheck4InitEv, void);
    DECL_THISCALL_SIMPLE(Process, _ZN14CStuckCarCheck7ProcessEv, void);
    DECL_THISCALL_HEAD(AddCarToCheck, _ZN14CStuckCarCheck13AddCarToCheckEifj, void, i32 handle, float radius, u32 time)
    DECL_THISCALL_TAIL(AddCarToCheck, handle, radius, time)
    DECL_THISCALL_HEAD(RemoveCarFromCheck, _ZN14CStuckCarCheck18RemoveCarFromCheckEi, void, i32 handle)
    DECL_THISCALL_TAIL(RemoveCarFromCheck, handle)
    DECL_THISCALL_HEAD(HasCarBeenStuckForAWhile, _ZN14CStuckCarCheck24HasCarBeenStuckForAWhileEi, bool, i32 handle)
    DECL_THISCALL_TAIL(HasCarBeenStuckForAWhile, handle)

    // Member values
    stuck_car_data m_sCars[16];
DECL_CLASS_END()
CHECKSIZE(CStuckCarCheck, 0x200, 0x200);

#endif // __AML_PSDK_VCCARCHECK_H
