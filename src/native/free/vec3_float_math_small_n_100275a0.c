/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100275a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec3_float_math_small_n_100275a0.h"
#include "vec3_float_math_small_10027150.h"

uint32_t vec3_float_math_small_n(uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    double d2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    (vec3_float_math_small(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, arg2)), 0u);
    d1 = (double)xi_ldf32(pnx_sp0 + (-4));
    d2 = (double)xi_ldf32(pnx_sp0 + (-8));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)))));
    return 0u;
    return 0u;
}
