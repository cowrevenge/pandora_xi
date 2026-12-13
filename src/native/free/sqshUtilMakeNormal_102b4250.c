/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshUtilMakeNormal_102b4250.h"
#include "SqVec_CrossProduct_102748b0.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_Sub_102749e0.h"
#include "sq_debug_printf_102858b0.h"

void sqshUtilMakeNormal(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
double d7;
    uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_102b42b0;
    }
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_102b42b0;
    }
    if (arg3 == 0u)
    {
        eax = arg2;
        goto L_102b42b0;
    }
    if (arg4 == 0u)
    {
        eax = arg2;
        goto L_102b42b0;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-36)));
    t1 = (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, arg2), XI_CAST(uint32_t *, arg3)), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-48)));
    (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, arg4)), 0u);
    t3 = in_ecx;
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_ecx = t3;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
    t4 = (SqVec_CrossProduct(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
    (SqVec_Normalize(arg1, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    d7 = xi_fpop(pnx_st, pnx_top);
    return;
L_102b42b0: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xa7u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bfebcu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-40)));
    t8 = (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bfeecu));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    (sq_debug_printf(0x103bfeecu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
