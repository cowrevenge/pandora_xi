/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005fa20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n_1005fa20.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n(unsigned char *self, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, float arg_0x10, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d11;
    double d12;
    double d13;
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
    (YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)((CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t3 = (*out_edx);
    xi_st32(self + (124), (uint32_t)(arg3));
    xi_st32(self + (0), (uint32_t)(0x1032bac4u));
    xi_st32(self + (52), (uint32_t)(0x1032baa8u));
    t4 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    xi_stf32(self + (116), (float)((float)(double)(int32_t)arg7));
    xi_stf32(self + (120), (float)((float)(double)(int32_t)arg7));
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    xi_st32(self + (128), (uint32_t)(t6));
    *out_eax = t6;
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
    xi_st32(self + (132), (uint32_t)(t8));
    *out_eax = t8;
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (8));
    d11 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)(XI_GLOBAL(float, 0x1032a9f4u)));
    xi_st32(self + (156), (uint32_t)(0x3f800000u));
    xi_st32(self + (136), (uint32_t)(t10));
    xi_stf32(self + (144), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, (double)arg_0x14 * (double)(XI_GLOBAL(float, 0x1032a9f4u)));
    xi_stf32(self + (148), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, (double)arg_0x18 * (double)(XI_GLOBAL(float, 0x1032a9f4u)));
    xi_stf32(self + (152), (float)((float)d13));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
