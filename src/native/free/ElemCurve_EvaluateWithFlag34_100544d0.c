/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100544d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"
#include "ElemCurve_Evaluate_10054500.h"

void ElemCurve_EvaluateWithFlag34(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d3;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(self + (52));
    xi_st32(self + (52), (uint32_t)(arg2));
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ElemCurve_Evaluate(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, (uint32_t)(uintptr_t)(self), in_fswx, (pnx_esp - 0x8u), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_st32(self + (52), (uint32_t)(t1));
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, d3);
    return;
}
