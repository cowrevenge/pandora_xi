/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshUtilMakeNormal_102b4250.h"
#include "SqVec_CrossProduct_102748b0.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_Sub_102749e0.h"
#include "sq_debug_printf_102858b0.h"

void sqshUtilMakeNormal(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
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
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x50u);
    t1 = (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(uint32_t *, arg2), XI_CAST(uint32_t *, arg3)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    pnx_esp = pnx_sp0_src - 0x24u;
    (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, arg4)), 0u);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_ecx = t3;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    pnx_esp = pnx_sp0_src - 0x30u;
    t4 = (SqVec_CrossProduct(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x3cu;
    (SqVec_Normalize(arg1, (*out_edx), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    d7 = xi_fpop(pnx_st, pnx_top);
    return;
L_102b42b0: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xa7u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bfebcu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x48u;
    t8 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bfeecu));
    pnx_esp = pnx_sp0_src - 0x28u;
    sq_debug_printf(0x103bfeecu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
