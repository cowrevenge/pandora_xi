/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102746e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_Length_102746e0.h"
#include "D3DXVec3LengthSq_102746b0.h"

uint32_t SqVec_Length(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
double d2;
    uint32_t t1;

    *out_edx = in_edx;
    (D3DXVec3LengthSq(arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t1 = machine_edx;
    d2 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t1;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d2)));
    return 0u;
    return 0u;
}
