/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027550 */
#define XI_TYPED
#include "sceVu0OuterProduct_10027550.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uintptr_t sceVu0OuterProduct(uintptr_t arg1, struct o_10003890_v392 *arg2, struct o_10003890_v392 *arg3, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d2;
    double d3;
    uintptr_t t4;
    uintptr_t t5;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_4)) - xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_4))));
    l_c.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_0)) - xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_0))));
    l_8.f_0 = (float)((float)d2);
    l_10.f_0 = (uintptr_t)(&l_c);
    l_14.f_0 = arg1;
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_4)) - xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)arg2->f_4))));
    l_4.f_0 = (float)((float)d3);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    t4 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(&l_c), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sceVu0OuterProduct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) sceVu0OuterProduct((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
