/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ae40 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000ae40_1000ae40.h"

uint32_t KO_MapLocation_fn_1000ae40(struct o_1000ae40_0 *self, uint32_t arg3, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    uint32_t eax;
    double x0;
    if (arg3 == 0u)
    {
        goto L_1000ae90;
    }
    if (arg3 != 1u)
    {
        eax = arg3 - 1u;
        goto L_1000ae9a;
    }
    d1 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)arg_0x8));
    if (!(d1 <= ((double)g_103295d8)))
    {
        eax = ((arg3 - 1u) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d1;
    }
    else
    {
        eax = ((arg3 - 1u) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d1;
        x0 = (double)g_10329a18;
    }
    d2 = xi_fr(pnx_fcw, ((double)self->f_174) - x0);
    self->f_174 = (float)((float)d2);
    if (!(d2 <= ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1000ae9a;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    *(uint32_t *)&self->f_174 = 0u;
    return (eax & 0xffffff00u) | 1u;
L_1000ae90:;
    *(uint32_t *)&self->f_174 = 0x43000000u;
    eax = arg3;
L_1000ae9a:;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000ae40(a0, a1, a2, a3, a4, a5, a6, a7, a8) KO_MapLocation_fn_1000ae40((struct o_1000ae40_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (a8))
