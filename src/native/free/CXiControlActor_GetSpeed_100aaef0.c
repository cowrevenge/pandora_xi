/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aaef0 */
#define XI_TYPED
#include "CXiControlActor_GetSpeed_100aaef0.h"

uintptr_t CXiControlActor_GetSpeed(struct o_100a79a0_v195 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_1003e0d0_5 l_10;
#endif
    double d3;
    double d4;
    struct o_100aaef0_v2 *t1;
    uintptr_t t2;
    l_14.f_0 = (uintptr_t)(&l_10);
    l_18.f_0 = 0x2cu;
    *out_eax = (uintptr_t)arg1->f_0;
    t1 = arg1->f_0;
    t2 = XI_CALL_AT(-16, (uintptr_t)t1->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)0x2cu, (uintptr_t)(&l_10));
    d3 = (double)((struct o_10005a40_v6653 *)&l_10.p_8)->f_0;
    d4 = (double)l_10.f_0;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * d3) + xi_fr(pnx_fcw, d4 * d4)))) * ((double)g_10329a34)));
    return t2;
}

#undef l_10
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_GetSpeed(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) CXiControlActor_GetSpeed((struct o_100a79a0_v195 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))))
