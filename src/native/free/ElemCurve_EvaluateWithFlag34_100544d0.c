/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100544d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"
#include "ElemCurve_Evaluate_10054500.h"

uint32_t ElemCurve_EvaluateWithFlag34(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d3;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    double x0;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(arg2));
    *out_edx = arg1;
    ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)(self), in_fswx, (pnx_sp0_src - 0x10u), arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    edx = t2;
    loc_4 = t1;
    x0 = d3;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(loc_4));
    reg_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return loc_4;
}
