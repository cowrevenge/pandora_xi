/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274b80 */
#define XI_TYPED
#include "SqVec_Sub_wrapper_10274b80.h"
#include "SqVec_Sub_102749e0.h"

uint32_t SqVec_Sub_wrapper(uintptr_t arg1, uintptr_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d1;
    double d2;
    double d3;
    l_10.f_0 = arg2;
    l_14.f_0 = arg1;
    l_18.f_0 = (uintptr_t)(&l_c);
    (SqVec_Sub((struct o_10003890_v392 *)(&l_c), (struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)arg2), 0u);
    d1 = (double)l_4.f_0;
    d2 = (double)l_8.f_0;
    d3 = (double)l_c.f_0;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)));
    return 0u;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_Sub_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SqVec_Sub_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5)))
