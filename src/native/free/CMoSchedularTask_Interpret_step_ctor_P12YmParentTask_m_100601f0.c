/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100601f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_m_100601f0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "XiActor_AddLockStatus_10083300.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_m(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10074790u)(arg1);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, 0u, &pnx_callee_eax), 0u));
    t4 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x1032bb0cu));
    xi_stf32(self + (116), (float)((float)(double)(int32_t)arg3));
    xi_st32(self + (52), (uint32_t)(0x1032baf0u));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t6 = machine_edx;
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((CMoAttachments_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t8 = machine_edx;
    *out_edx = t8;
    t9 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
    t10 = machine_edx;
    if (t9 != 0u)
    {
        eax = t9;
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t11 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
        t12 = machine_edx;
        XiActor_AddLockStatus(XI_CAST(uint32_t *, t11), eax, t11, edx);
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
