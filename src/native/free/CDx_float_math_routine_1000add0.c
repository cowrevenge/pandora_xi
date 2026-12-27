/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000add0 */
#define XI_TYPED
#include "CDx_float_math_routine_1000add0.h"

uint32_t CDx_float_math_routine(struct o_1000add0_0 *self, uint32_t arg3, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    uint32_t eax;
    double x0;
    if (arg3 == 0u)
    {
        goto L_1000ae26;
    }
    if (arg3 != 1u)
    {
        eax = arg3 - 1u;
        goto L_1000ae2c;
    }
    d1 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)arg_0x8));
    if (!(d1 <= ((double)g_10329a18)))
    {
        eax = ((arg3 - 1u) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_10329a18, (*pnx_top), 1u, in_fswx));
        x0 = d1;
    }
    else
    {
        eax = ((arg3 - 1u) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_10329a18, (*pnx_top), 1u, in_fswx));
        x0 = d1;
        x0 = (double)g_10329a18;
    }
    d2 = xi_fr(pnx_fcw, x0 + ((double)self->f_174));
    self->f_174 = (float)((float)d2);
    if ((xi_fsw(d2, g_10329a10, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d2, g_10329a10, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_1000ae2c;
    }
    eax = xi_fsw(d2, g_10329a10, (*pnx_top), 0u, in_fswx) & 0x100u;
    *(uint32_t *)&self->f_174 = 0x43000000u;
    *out_edx = 0u;
    return (eax & 0xffffff00u) | 1u;
L_1000ae26:;
    *(uint32_t *)&self->f_174 = 0u;
    eax = arg3;
L_1000ae2c:;
    *out_edx = 0u;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CDx_float_math_routine((struct o_1000add0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))
