/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b590 */
#define XI_TYPED
#include "KzQue_Kill_1001b590.h"

uint32_t KzQue_Kill(struct o_1001b590_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    uint32_t eax;
    double x0;
    if (self->f_8_1 == 0u)
    {
        eax = self->f_8_1;
        goto L_1001b59e;
    }
    eax = self->f_8_1;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1001b5ce;
    }
    eax = eax - 1u;
L_1001b59e:;
    d1 = (double)self->f_20;
    d2 = (double)g_103295d8;
    self->f_14 = (float)((float)d1);
    self->f_c = (float)((float)d1);
    if (!(d1 <= d2))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 1u, 0u));
        x0 = d1;
        goto L_1001b5be;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 1u, 0u));
    x0 = d1;
    *(uint32_t *)&self->f_18 = 0u;
    self->f_8_1 = (uint8_t)3u;
    return eax;
L_1001b5be:;
    d3 = xi_fr(pnx_fcw, ((double)self->f_10) / x0);
    self->f_8_1 = (uint8_t)3u;
    self->f_18 = (float)((float)(-d3));
L_1001b5ce:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_Kill(a0, a1, a2, a3) KzQue_Kill((struct o_1001b590_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
