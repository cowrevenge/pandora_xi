/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_d_10061fd0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_d(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)((CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032bf28u));
    xi_stf32(self + (116), (float)((float)(double)(int32_t)arg6));
    xi_st32(self + (52), (uint32_t)(0x1032bf0cu));
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((CMoAttachments_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg3, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (1956), (uint32_t)(arg4));
    (XiActorHandle_SetActor(XI_CAST(unsigned char *, arg2 + 0x7a8u), arg3, (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, arg2) + (1972), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0))));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg5) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (1976), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg5) + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (1980), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg5) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (1984), (uint32_t)(t10));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
