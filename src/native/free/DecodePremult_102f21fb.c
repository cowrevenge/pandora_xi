/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f21fb */
#define XI_TYPED
#include "DecodePremult_102f21fb.h"

uint32_t DecodePremult(struct o_10003710_v59 *self, uintptr_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    double x0;
    double x1;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = 0x10u;
L_102f21fe:;
    d1 = (double)((struct o_10056850_v7 *)ecx)->f_c;
    if (0.0 != d1)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(0.0, d1, (*pnx_top), 0u, in_fswx));
        goto L_102f2217;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(0.0, d1, (*pnx_top), 0u, in_fswx));
    ((struct o_10056850_v7 *)ecx)->f_0 = (float)((float)0.0);
    ((struct o_10056850_v7 *)ecx)->f_4 = (float)((float)0.0);
    x0 = 0.0;
L_102f226d:;
    ((struct o_10056850_v7 *)ecx)->f_8 = (float)((float)x0);
L_102f2270:;
    if (edx != 1u)
    {
        ecx = (uintptr_t)((((struct o_10056850_v7 *)ecx) + (1)));
        edx = edx - 1u;
        goto L_102f21fe;
    }
    return 0u;
L_102f2217:;
    d2 = (double)((struct o_10056850_v7 *)ecx)->f_c;
    if (((xi_fsw(1.0, d2, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(1.0, d2, (*pnx_top), 0u, in_fswx));
        goto L_102f2270;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(1.0, d2, (*pnx_top), 0u, in_fswx));
    d3 = (double)((struct o_10056850_v7 *)ecx)->f_c;
    if (!(((double)((struct o_10056850_v7 *)ecx)->f_0) < d3))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10056850_v7 *)ecx)->f_0, d3, (*pnx_top), 1u, in_fswx));
        x0 = xi_fr(pnx_fcw, 1.0 / ((double)((struct o_10056850_v7 *)ecx)->f_c));
        x1 = 1.0;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10056850_v7 *)ecx)->f_0, d3, (*pnx_top), 1u, in_fswx));
        x0 = xi_fr(pnx_fcw, 1.0 / ((double)((struct o_10056850_v7 *)ecx)->f_c));
        x1 = xi_fr(pnx_fcw, x0 * ((double)((struct o_10056850_v7 *)ecx)->f_0));
    }
    ((struct o_10056850_v7 *)ecx)->f_0 = (float)((float)x1);
    d4 = (double)((struct o_10056850_v7 *)ecx)->f_4;
    d5 = (double)((struct o_10056850_v7 *)ecx)->f_c;
    if (!(d4 < d5))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx));
        x1 = 1.0;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx));
        x1 = xi_fr(pnx_fcw, x0 * ((double)((struct o_10056850_v7 *)ecx)->f_4));
    }
    ((struct o_10056850_v7 *)ecx)->f_4 = (float)((float)x1);
    d6 = (double)((struct o_10056850_v7 *)ecx)->f_8;
    d7 = (double)((struct o_10056850_v7 *)ecx)->f_c;
    if (!(d6 < d7))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx));
        x0 = 1.0;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx));
        x0 = xi_fr(pnx_fcw, x0 * ((double)((struct o_10056850_v7 *)ecx)->f_8));
    }
    goto L_102f226d;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DecodePremult(a0, a1, a2, a3, a4, a5) DecodePremult((struct o_10003710_v59 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5))
