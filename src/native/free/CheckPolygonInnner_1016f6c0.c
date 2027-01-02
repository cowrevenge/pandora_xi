/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016f6c0 */
#define XI_TYPED
#include "CheckPolygonInnner_1016f6c0.h"

uint32_t CheckPolygonInnner(struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg5, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_10003890_v392 *arg3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    double d24;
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
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_0) - ((double)arg1->f_0)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_4) - ((double)arg1->f_4)));
    d3 = xi_fr(pnx_fcw, ((double)arg4->f_8) - ((double)arg1->f_8));
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)arg1->f_4))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)arg1->f_8)))) * ((double)arg5->f_0)));
    d5 = xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)arg1->f_0));
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)arg1->f_8))) - xi_fr(pnx_fcw, d5 * d3)) * ((double)arg5->f_4)));
    if ((xi_fsw(d4, (double)g_1032a1a8, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)arg1->f_4)))) * ((double)arg5->f_8));
        goto L_1016f8f7;
    }
    eax = xi_fsw(d4, (double)g_1032a1a8, (*pnx_top), 1u, in_fswx) & 0x4100u;
    loc_8_f = d6;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)arg1->f_4)))) * ((double)arg5->f_8));
    if ((xi_fsw(loc_8_f, (double)g_1032a1a8, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f8f7;
    }
    eax = xi_fsw(loc_8_f, (double)g_1032a1a8, (*pnx_top), 1u, in_fswx) & 0x4100u;
    if ((xi_fsw(x0, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f8f9;
    }
    eax = xi_fsw(x0, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)arg3->f_0) - ((double)arg2->f_0)));
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)arg3->f_4) - ((double)arg2->f_4)));
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)arg3->f_8) - ((double)arg2->f_8)));
    d10 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_0) - ((double)arg2->f_0)));
    d11 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_4) - ((double)arg2->f_4)));
    d12 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_8) - ((double)arg2->f_8)));
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * d9) - xi_fr(pnx_fcw, d7 * d12)) * ((double)arg5->f_4)));
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d11) - xi_fr(pnx_fcw, d10 * d8)) * ((double)arg5->f_8)));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_8) - ((double)arg2->f_8)) * d8) - xi_fr(pnx_fcw, d11 * d9)) * ((double)arg5->f_0));
    if ((xi_fsw(d15, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f8f9;
    }
    eax = xi_fsw(d15, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_8_f = d13;
    loc_4_f = d14;
    if ((xi_fsw(loc_8_f, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f8f9;
    }
    eax = xi_fsw(loc_8_f, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u;
    if ((xi_fsw(loc_4_f, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f8f9;
    }
    eax = xi_fsw(loc_4_f, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d16 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg3->f_0)));
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg3->f_4)));
    d18 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg3->f_8)));
    d19 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_0) - ((double)arg3->f_0)));
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_4) - ((double)arg3->f_4)));
    d21 = (double)((float)xi_fr(pnx_fcw, ((double)arg4->f_8) - ((double)arg3->f_8)));
    d22 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d18) - xi_fr(pnx_fcw, d16 * d21)) * ((double)arg5->f_4)));
    d23 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d20) - xi_fr(pnx_fcw, d19 * d17)) * ((double)arg5->f_8)));
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_8) - ((double)arg3->f_8)) * d17) - xi_fr(pnx_fcw, d20 * d18)) * ((double)arg5->f_0));
    if ((xi_fsw(d24, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f8f9;
    }
    eax = xi_fsw(d24, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_8_f = d22;
    loc_4_f = d23;
    if ((xi_fsw(loc_8_f, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f8f9;
    }
    eax = xi_fsw(loc_8_f, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u;
    if ((xi_fsw(loc_4_f, (double)g_1032a1a8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f8f9;
    }
    return 1u;
L_1016f8f7:;
L_1016f8f9:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckPolygonInnner(a0, a1, a2, a3, a4, a5, a6, a7, a8) CheckPolygonInnner((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8))
