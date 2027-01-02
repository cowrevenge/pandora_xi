/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f610 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqBounds_SumAxis_wrapper_1026f610.h"
#include "SqBounds_SumAxis_1028d9b0.h"

uintptr_t SqBounds_SumAxis_wrapper(uint32_t arg1, struct o_10005a40_v6653 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d3;
    uintptr_t t1;
    uintptr_t t2;
    t1 = (uintptr_t)(*(struct o_10005a40_v6463 **)((unsigned char *)g_1099aedc + XI_BY(0xb8, 0xc4) + ((int32_t)arg1) * XI_BY(192, 212)));
    *out_edx = t1;
    SqBounds_SumAxis((struct o_10040220_v651 *)t1, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    arg2->f_0 = (float)((float)d3);
    *out_edx = t2;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_SumAxis_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)SqBounds_SumAxis_wrapper((a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
