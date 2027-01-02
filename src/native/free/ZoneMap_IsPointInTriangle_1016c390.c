/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016c390 */
#define XI_TYPED
#include "ZoneMap_IsPointInTriangle_1016c390.h"

uintptr_t ZoneMap_IsPointInTriangle(struct o_10003890_v392 *arg1, struct o_1016c390_1 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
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
    struct o_10003890_v392 *edi;
    uintptr_t edx;
    struct o_10003890_v392 *esi;
    double loc_4_f;
    double loc_8_f;
    double x0;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg2->f_30->f_0)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg2->f_30->f_4)));
    d3 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg2->f_30->f_8));
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)arg2->f_34->f_4) - ((double)arg2->f_30->f_4))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, ((double)arg2->f_34->f_8) - ((double)arg2->f_30->f_8)))) * ((double)arg2->f_24)));
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_34->f_8) - ((double)arg2->f_30->f_8))) - xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)arg2->f_34->f_0) - ((double)arg2->f_30->f_0)))) * ((double)arg2->f_28)));
    if (d4 < ((double)g_10336644))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10336644, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_34->f_0) - ((double)arg2->f_30->f_0)) * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_34->f_4) - ((double)arg2->f_30->f_4)))) * ((double)arg2->f_2c));
        goto L_1016c5b2;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10336644, (*pnx_top), 1u, (uint32_t)in_fswx));
    esi = arg2->f_34;
    edi = arg2->f_30;
    loc_8_f = d5;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_34->f_0) - ((double)arg2->f_30->f_0)) * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, ((double)arg2->f_34->f_4) - ((double)arg2->f_30->f_4)))) * ((double)arg2->f_2c));
    if (loc_8_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 1u, (uint32_t)in_fswx));
        goto L_1016c5b2;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 1u, (uint32_t)in_fswx));
    if (x0 < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = in_edx;
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
    d6 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg2->f_38)->f_0) - ((double)esi->f_0)));
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg2->f_38)->f_4) - ((double)esi->f_4)));
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg2->f_38)->f_8) - ((double)esi->f_8)));
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)esi->f_0)));
    d10 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)esi->f_4)));
    d11 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)esi->f_8)));
    d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d8) - xi_fr(pnx_fcw, d11 * d6)) * ((double)arg2->f_28)));
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * d6) - xi_fr(pnx_fcw, d9 * d7)) * ((double)arg2->f_2c)));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)esi->f_8)) * d7) - xi_fr(pnx_fcw, d10 * d8)) * ((double)arg2->f_24));
    if (d14 < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = arg2->f_38;
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = arg2->f_38;
    loc_8_f = d12;
    loc_4_f = d13;
    if (loc_8_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
    if (loc_4_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
    d15 = (double)((float)xi_fr(pnx_fcw, ((double)edi->f_0) - ((double)((struct o_10003890_v392 *)edx)->f_0)));
    d16 = (double)((float)xi_fr(pnx_fcw, ((double)edi->f_4) - ((double)((struct o_10003890_v392 *)edx)->f_4)));
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)edi->f_8) - ((double)((struct o_10003890_v392 *)edx)->f_8)));
    d18 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)((struct o_10003890_v392 *)edx)->f_0)));
    d19 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)((struct o_10003890_v392 *)edx)->f_4)));
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((struct o_10003890_v392 *)edx)->f_8)));
    d21 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d17) - xi_fr(pnx_fcw, d20 * d15)) * ((double)arg2->f_28)));
    d22 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d15) - xi_fr(pnx_fcw, d18 * d16)) * ((double)arg2->f_2c)));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((struct o_10003890_v392 *)edx)->f_8)) * d16) - xi_fr(pnx_fcw, d19 * d17)) * ((double)arg2->f_24));
    if (d23 < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_8_f = d21;
    loc_4_f = d22;
    if (loc_8_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
    if (loc_4_f < ((double)g_10336644))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_10336644, (*pnx_top), 0u, (uint32_t)in_fswx));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1016c5b2:;
    edx = in_edx;
L_1016c5b4:;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_IsPointInTriangle(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)ZoneMap_IsPointInTriangle((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_1016c390_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
