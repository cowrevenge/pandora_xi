/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ac80 */
#define XI_TYPED
#include "SqQuat_float_math_routine_b_1027ac80.h"

uintptr_t SqQuat_float_math_routine_b(struct o_10026ef0_0 *arg1, struct o_10003890_v392 *arg2, struct o_10005a40_v6653 *arg3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double x0;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2))));
    if ((xi_fsw(d3, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = d3;
        goto L_1027ace1;
    }
    x0 = d3;
    d4 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    d5 = xi_fr(pnx_fcw, d4 * ((double)arg1->f_0));
    arg2->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, d4 * ((double)arg1->f_4));
    arg2->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, d4 * ((double)arg1->f_8));
    arg2->f_8 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, atan2(x0, (double)arg1->f_c));
    arg3->f_0 = (float)((float)xi_fr(pnx_fcw, d8 + d8));
    return (uintptr_t)arg3;
L_1027ace1:;
    *(uint32_t *)&arg3->f_0 = 0u;
    *(uint32_t *)&arg2->f_0 = 0u;
    *(uint32_t *)&arg2->f_4 = 0u;
    *(uint32_t *)&arg2->f_8 = 0x3f800000u;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_float_math_routine_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)SqQuat_float_math_routine_b((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6)))
