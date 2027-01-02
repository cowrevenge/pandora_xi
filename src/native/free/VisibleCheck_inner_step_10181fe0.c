/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181fe0 */
#define XI_TYPED
#include "VisibleCheck_inner_step_10181fe0.h"

uint32_t VisibleCheck_inner_step(struct o_10003890_v392 *arg1, uintptr_t in_eax, uintptr_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    double x0;
    d1 = (double)arg_0x8;
    if (!(d1 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        d2 = (double)arg_0x8;
        arg_0x8 = (float)((float)(-d2));
    }
    d3 = (double)arg_0x8;
    if ((xi_fsw((double)arg1->f_0, d3, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)arg1->f_0, d3, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = 0u;
    }
    else
    {
        eax = xi_fsw((double)arg1->f_0, d3, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = 1u;
    }
    d4 = -((double)arg_0x8);
    if ((xi_fsw(d4, (double)arg1->f_0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)arg1->f_0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d4;
    }
    else
    {
        eax = xi_fsw(d4, (double)arg1->f_0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d4;
        ecx = ecx | 2u;
    }
    d5 = (double)arg1->f_4;
    d6 = (double)arg_0x8;
    if ((xi_fsw(d5, d6, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, d6, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d5, d6, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = ecx | 4u;
    }
    d7 = (double)arg1->f_4;
    if ((xi_fsw(x0, d7, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, d7, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, d7, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = ecx | 8u;
    }
    d8 = (double)arg1->f_8;
    d9 = (double)arg_0x8;
    if ((xi_fsw(d8, d9, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d8, d9, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d8, d9, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = ecx | 0x10u;
    }
    d10 = (double)arg1->f_8;
    if ((xi_fsw(x0, d10, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        ecx = ecx | 0x20u;
    }
    return ecx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VisibleCheck_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) VisibleCheck_inner_step((struct o_10003890_v392 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7))
