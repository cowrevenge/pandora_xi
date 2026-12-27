/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016f910 */
#define XI_TYPED
#include "DoesShpereIntersect_1016f910.h"

uint32_t DoesShpereIntersect(struct o_1016f910_0 *self, struct o_1001e7d0_1 *arg2, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d8;
    double d9;
    uint32_t eax;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    uintptr_t t7;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_1001e7d0_1 *)arg_0xc)->f_0) - ((double)((struct o_1001e7d0_1 *)arg_0x4)->f_0)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_1001e7d0_1 *)arg_0xc)->f_4) - ((double)((struct o_1001e7d0_1 *)arg_0x4)->f_4)));
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_1001e7d0_1 *)arg_0xc)->f_8) - ((double)((struct o_1001e7d0_1 *)arg_0x4)->f_8)));
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)((struct o_1001e7d0_1 *)arg_0x4)->f_8)));
    d5 = xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)((struct o_1001e7d0_1 *)arg_0x4)->f_4));
    d6 = xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)((struct o_1001e7d0_1 *)arg_0x4)->f_0));
    t7 = arg_0x4;
    d8 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)((struct o_1001e7d0_1 *)arg_0x4)->f_8)) * d4) + xi_fr(pnx_fcw, d5 * d5)) + xi_fr(pnx_fcw, d6 * d6))));
    arg_0x4 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((uint32_t)arg_0x4)));
    arg_0xc = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, d9 * d6));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((uint32_t)arg_0xc)) * d4) * d3) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((uint32_t)arg_0xc)) * d5) * d2)) + xi_fr(pnx_fcw, d10 * d1));
    arg_0xc = (float)((float)d11);
    if (!(d11 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t7 & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_24_f = d1;
        loc_20_f = d2;
        loc_1c_f = d3;
        goto L_1016f9ba;
    }
    return 0u;
L_1016f9ba:;
    d12 = (double)((uint32_t)arg_0xc);
    d13 = (double)((uint32_t)arg_0x4);
    if ((xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1016f9d3;
    }
    return 0u;
L_1016f9d3:;
    d14 = (double)((uint32_t)arg_0xc);
    d15 = xi_fr(pnx_fcw, ((double)self->f_3412c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_1c_f * loc_1c_f) + xi_fr(pnx_fcw, loc_20_f * loc_20_f)) + xi_fr(pnx_fcw, loc_24_f * loc_24_f)) - xi_fr(pnx_fcw, d14 * d14)));
    if (!(d15 < ((double)g_103295d8)))
    {
        goto L_1016fa14;
    }
    return 0u;
L_1016fa14:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DoesShpereIntersect(a0, a1, a2, a3, a4, a5, a6, a7, a8) DoesShpereIntersect((struct o_1016f910_0 *)(uintptr_t)(a0), (struct o_1001e7d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8))
