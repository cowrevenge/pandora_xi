/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016c160 */
#define XI_TYPED
#include "ZoneMap_float_math_large_routine_1016c160.h"

uint32_t ZoneMap_float_math_large_routine(struct o_10003890_v392 *arg1, struct o_1016c160_1 *arg2, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    double loc_4_f;
    double loc_8_f;
    double x0;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg2->f_0)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg2->f_4)));
    d3 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg2->f_8));
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)arg2->f_10) - ((double)arg2->f_4))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, ((double)arg2->f_14) - ((double)arg2->f_8)))) * ((double)arg2->f_24)));
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_14) - ((double)arg2->f_8))) - xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)arg2->f_c) - ((double)arg2->f_0)))) * ((double)arg2->f_28)));
    if (d4 < ((double)g_10336644))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10336644, (*pnx_top), 1u, in_fswx));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) - ((double)arg2->f_0)) * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_10) - ((double)arg2->f_4)))) * ((double)arg2->f_2c));
        goto L_1016c379;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10336644, (*pnx_top), 1u, in_fswx));
    loc_8_f = d5;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) - ((double)arg2->f_0)) * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_10) - ((double)arg2->f_4)))) * ((double)arg2->f_2c));
    if (loc_8_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 1u, in_fswx));
        goto L_1016c379;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 1u, in_fswx));
    if (x0 < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10336644, (*pnx_top), 0u, in_fswx));
        goto L_1016c37b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10336644, (*pnx_top), 0u, in_fswx));
    d6 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_18) - ((double)arg2->f_c)));
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_1c) - ((double)arg2->f_10)));
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_20) - ((double)arg2->f_14)));
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg2->f_c)));
    d10 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg2->f_10)));
    d11 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg2->f_14)));
    d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d8) - xi_fr(pnx_fcw, d11 * d6)) * ((double)arg2->f_28)));
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * d6) - xi_fr(pnx_fcw, d9 * d7)) * ((double)arg2->f_2c)));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg2->f_14)) * d7) - xi_fr(pnx_fcw, d10 * d8)) * ((double)arg2->f_24));
    if (d14 < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_10336644, (*pnx_top), 0u, in_fswx));
        goto L_1016c37b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_10336644, (*pnx_top), 0u, in_fswx));
    loc_8_f = d12;
    loc_4_f = d13;
    if (loc_8_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 0u, in_fswx));
        goto L_1016c37b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 0u, in_fswx));
    if (loc_4_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_10336644, (*pnx_top), 0u, in_fswx));
        goto L_1016c37b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_10336644, (*pnx_top), 0u, in_fswx));
    d15 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)arg2->f_18)));
    d16 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)arg2->f_1c)));
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)arg2->f_20)));
    d18 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg2->f_18)));
    d19 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg2->f_1c)));
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg2->f_20)));
    d21 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d17) - xi_fr(pnx_fcw, d20 * d15)) * ((double)arg2->f_28)));
    d22 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d15) - xi_fr(pnx_fcw, d18 * d16)) * ((double)arg2->f_2c)));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg2->f_20)) * d16) - xi_fr(pnx_fcw, d19 * d17)) * ((double)arg2->f_24));
    if (d23 < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_10336644, (*pnx_top), 0u, in_fswx));
        goto L_1016c37b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_10336644, (*pnx_top), 0u, in_fswx));
    loc_8_f = d21;
    loc_4_f = d22;
    if (loc_8_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 0u, in_fswx));
        goto L_1016c37b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 0u, in_fswx));
    if (loc_4_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_10336644, (*pnx_top), 0u, in_fswx));
        goto L_1016c37b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_10336644, (*pnx_top), 0u, in_fswx));
    *out_edx = (uintptr_t)arg1;
    return (eax & 0xffffff00u) | 1u;
L_1016c379:;
L_1016c37b:;
    *out_edx = (uintptr_t)arg1;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_float_math_large_routine(a0, a1, a2, a3, a4, a5, a6, a7) ZoneMap_float_math_large_routine((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_1016c160_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
