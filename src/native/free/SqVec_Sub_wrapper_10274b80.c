/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_Sub_wrapper_10274b80.h"
#include "SqVec_Sub_102749e0.h"

uint32_t SqVec_Sub_wrapper(uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d1;
    double d2;
    double d3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, arg2)), 0u);
    d1 = (double)xi_ldf32(pnx_sp0 + (-4));
    d2 = (double)xi_ldf32(pnx_sp0 + (-8));
    d3 = (double)xi_ldf32(pnx_sp0 + (-12));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)));
    return 0u;
    return 0u;
}
