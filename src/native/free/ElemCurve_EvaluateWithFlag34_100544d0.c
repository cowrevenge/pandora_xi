/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100544d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"
#include "ElemCurve_Evaluate_10054500.h"

void ElemCurve_EvaluateWithFlag34(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(self + (52));
    xi_st32(self + (52), (uint32_t)(arg2));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    ElemCurve_Evaluate(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, (uint32_t)(uintptr_t)(self), in_edx, in_fswx, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t2 = in_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_st32(self + (52), (uint32_t)(t1));
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, d3);
    return;
}
