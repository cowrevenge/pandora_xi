/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_r_1005e890.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_r(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)((CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032b9a4u));
    xi_st32(self + (52), (uint32_t)(0x1032b988u));
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t5 = (*out_edx);
    (CMoAttachments_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x34u), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    xi_st32(self + (116), (uint32_t)(arg4));
    xi_st8(self + (172), (uint8_t)(1u));
    if (arg9 <= 5u)
    {
        eax = arg9;
        ecx = t6;
    }
    else
    {
        ecx = t6;
        eax = 5u;
    }
    xi_st32(self + (168), (uint32_t)(eax));
    xi_st32(self + (164), (uint32_t)(arg10));
    xi_stf32(self + (124), (float)((float)(double)(int32_t)arg3));
    xi_st8(self + (161), (uint8_t)((uint8_t)arg5));
    xi_st32(self + (156), (uint32_t)(arg6));
    xi_st8(self + (162), (uint8_t)((uint8_t)arg7));
    xi_st8(self + (160), (uint8_t)(0u));
    xi_st8(self + (163), (uint8_t)(0u));
    xi_st32(self + (148), (uint32_t)(arg8));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)arg3 - (double)(XI_GLOBAL(float, 0x1047bf14u)));
    xi_stf32(self + (120), (float)((float)d7));
    if (xi_ld32(self + (116)) == 0u) goto L_1005e952;
    eax = xi_ld32(self + (116));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (56)) + 1u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (56), (uint32_t)(t8));
    return (uint32_t)(uintptr_t)(self);
L_1005e952: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x38u) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, 0x38u) + (0), (uint32_t)(t9));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
