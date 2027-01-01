/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100439c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_t_100439c0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_t(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    { pnx_callee_eax = reg_eax; *out_edx = in_edx; (YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t1 = (*out_edx);
    *out_edx = t1;
    { pnx_callee_eax = reg_eax; t2 = (CMoAttachments_Construct((uint32_t)(uintptr_t)(self) + 0x34u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032af60u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032af44u));
    *out_edx = t3;
    t4 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), arg2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    CMoAttachments_SetTarget(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), 0u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint32_t)(arg4));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (float)((float)(double)(int32_t)arg5));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (float)((float)(double)(int32_t)arg5));
    t6 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t7 = t6 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)) * 0x10u + 0x5e4u;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x80u), t7, &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3))));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg3 + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg3 + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(t9));
    return (uint32_t)(uintptr_t)(self);
}
