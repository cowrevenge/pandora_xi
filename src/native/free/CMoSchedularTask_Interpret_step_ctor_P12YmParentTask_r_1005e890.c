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
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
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

    { pnx_callee_eax = reg_eax; *out_edx = in_edx; (YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t1 = (*out_edx);
    *out_edx = t1;
    { pnx_callee_eax = reg_eax; t2 = (CMoAttachments_Construct((uint32_t)(uintptr_t)(self) + 0x34u, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032b9a4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032b988u));
    *out_edx = t3;
    t4 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), arg2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    CMoAttachments_SetTarget(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), 0u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t6 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(arg4));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xacu), (uint8_t)(1u));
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(arg10));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (float)((float)(double)(int32_t)arg3));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa1u), (uint8_t)((uint8_t)arg5));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(arg6));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa2u), (uint8_t)((uint8_t)arg7));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa3u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(arg8));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)arg3 - (double)(XI_GLOBAL(float, 0x1047bf14u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (float)((float)d7));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) == 0u) goto L_1005e952;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x38u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x38u), (uint32_t)(t8));
    return (uint32_t)(uintptr_t)(self);
L_1005e952: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x38u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, 0x38u), (uint32_t)(t9));
    return (uint32_t)(uintptr_t)(self);
}
