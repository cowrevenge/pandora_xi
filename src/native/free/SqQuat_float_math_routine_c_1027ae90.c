/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ae90 */
#define XI_TYPED
#include "SqQuat_float_math_routine_c_1027ae90.h"

uint32_t SqQuat_float_math_routine_c(struct o_10026ef0_0 *arg1, uintptr_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    uint32_t eax;
    if (((double)arg1->f_0) != g_1032a108)
    {
        goto L_1027aed9;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, g_1032a108, (*pnx_top), 0u, in_fswx));
    d1 = (double)arg1->f_4;
    if (d1 != g_1032a108)
    {
        goto L_1027aed9;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_1032a108, (*pnx_top), 0u, in_fswx));
    d2 = (double)arg1->f_8;
    if (d2 != g_1032a108)
    {
        goto L_1027aed9;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, g_1032a108, (*pnx_top), 0u, in_fswx));
    d3 = (double)arg1->f_c;
    if (d3 != g_1032a100)
    {
        goto L_1027aed9;
    }
    return 0xffu;
L_1027aed9:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_float_math_routine_c(a0, a1, a2, a3, a4, a5) SqQuat_float_math_routine_c((struct o_10026ef0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5))
