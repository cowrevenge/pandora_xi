/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b43d0 */
#define XI_TYPED
#include "sqshUtil_WeldVertices_shared_step_102b43d0.h"

uint32_t sqshUtil_WeldVertices_shared_step(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    double loc_4_f;
    double x0;
    d1 = (double)((float)(-((double)arg_0xc)));
    d2 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg2->f_0));
    d3 = (double)arg_0xc;
    if ((xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_4_f = d1;
        x0 = d2;
        goto L_102b43fc;
    }
    eax = xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
    loc_4_f = d1;
    x0 = d2;
    return eax & 0xffffff00u;
L_102b43fc:;
    if (!(x0 < loc_4_f))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx));
        goto L_102b440b;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx));
    return eax & 0xffffff00u;
L_102b440b:;
    d4 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg2->f_4));
    d5 = (double)arg_0xc;
    if ((xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        goto L_102b4426;
    }
    eax = xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = d4;
    return eax & 0xffffff00u;
L_102b4426:;
    if (!(x0 < loc_4_f))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx));
        goto L_102b4435;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx));
    return eax & 0xffffff00u;
L_102b4435:;
    d6 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg2->f_8));
    d7 = (double)arg_0xc;
    if ((xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d6;
        goto L_102b4450;
    }
    eax = xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = d6;
    return eax & 0xffffff00u;
L_102b4450:;
    if (!(x0 < loc_4_f))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx));
        goto L_102b445f;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx));
    return eax & 0xffffff00u;
L_102b445f:;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshUtil_WeldVertices_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) sqshUtil_WeldVertices_shared_step((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7))
