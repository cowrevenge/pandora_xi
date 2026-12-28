/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032da0 */
#define XI_TYPED
#include "KzFQuat_KzFQuat_normalize_10032da0.h"

uint32_t KzFQuat_KzFQuat_normalize(struct o_10026ef0_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax = 0u;
    double x0;
    d1 = (double)self->f_4;
    d2 = (double)self->f_8;
    d3 = (double)self->f_c;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_0) * ((double)self->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3));
    if ((xi_fsw(d4, g_1032a108, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, g_1032a108, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        x0 = (double)g_1032961c;
    }
    else
    {
        eax = xi_fsw(d4, g_1032a108, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        x0 = xi_fr(pnx_fcw, g_1032a100 / xi_fr(pnx_fcw, sqrt(x0)));
    }
    d5 = xi_fr(pnx_fcw, x0 * ((double)self->f_0));
    self->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, x0 * ((double)self->f_4));
    self->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, x0 * ((double)self->f_8));
    self->f_8 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, x0 * ((double)self->f_c));
    self->f_c = (float)((float)d8);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_KzFQuat_normalize(a0, a1, a2, a3, a4) KzFQuat_KzFQuat_normalize((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
