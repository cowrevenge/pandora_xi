/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100275a0 */
#define XI_TYPED
#include "vec3_float_math_small_n_100275a0.h"
#include "vec3_float_math_small_10027150.h"

uint32_t vec3_float_math_small_n(uintptr_t arg1, uintptr_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d1;
    double d2;
    l_c.f_0 = arg2;
    l_10.f_0 = arg1;
    l_14.f_0 = (uintptr_t)(&l_8);
    (vec3_float_math_small((struct o_10021280_v129 *)(&l_8), (struct o_10021280_v129 *)arg1, (struct o_10021280_v129 *)arg2), 0u);
    d1 = (double)l_4.f_0;
    d2 = (double)l_8.f_0;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)))));
    return 0u;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_float_math_small_n(a0, a1, a2, a3, a4, a5) (XI_SP(a2) vec3_float_math_small_n((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5)))
