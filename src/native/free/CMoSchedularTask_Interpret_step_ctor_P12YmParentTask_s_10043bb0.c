/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_s_10043bb0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"
#include "YmTask_fn_100749f0_100749f0.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_s(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_eax = arg1;
    { pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = (YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); t3 = (CMoAttachments_Construct((uint32_t)(uintptr_t)(self) + 0x34u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032afa8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032af8cu));
    *out_edx = t4;
    t5 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), arg2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t6 = (*out_edx);
    t7 = CMoAttachments_SetTarget(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), 0u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint32_t)(arg4));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (float)((float)(double)(int32_t)arg5));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (float)((float)(double)(int32_t)arg5));
    t8 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t9 = t8 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)) * 0x10u + 0x624u;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x80u), t9, &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3))));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg3 + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg3 + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(t11));
    { pnx_callee_eax = (*out_eax); (YmTask_fn_100749f0((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    return (uint32_t)(uintptr_t)(self);
}
