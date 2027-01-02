/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032fe0 */
#define XI_TYPED
#include "BoneShadow_FromQuat_10032fe0.h"

uintptr_t BoneShadow_FromQuat(struct o_10032a80_0 *self, struct o_10032fe0_1 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = (double)self->f_4;
    d2 = (double)self->f_8;
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_8) * ((double)self->f_4)));
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_8) * ((double)self->f_0)));
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_4) * ((double)self->f_c)));
    d6 = xi_fr(pnx_fcw, ((double)self->f_c) * ((double)self->f_0));
    d7 = xi_fr(pnx_fcw, ((double)self->f_8) * ((double)self->f_c));
    d8 = xi_fr(pnx_fcw, ((double)self->f_4) * ((double)self->f_0));
    d9 = xi_fr(pnx_fcw, ((double)self->f_0) * ((double)self->f_0));
    arg1->a_0_64[0].f_c = 0u;
    arg1->a_0_64[0].f_1c = 0u;
    arg1->a_0_64[0].f_2c = 0u;
    arg1->f_38_4 = 0u;
    d10 = xi_fr(pnx_fcw, d2 * d2);
    arg1->f_34_4 = 0u;
    arg1->f_30_4 = 0u;
    d11 = xi_fr(pnx_fcw, d10 + xi_fr(pnx_fcw, d1 * d1));
    d12 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d11, d11)));
    arg1->f_0_4 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, d7 + d8);
    arg1->a_0_64[0].f_4 = (float)((float)xi_fr(pnx_fcw, xi_faddp(d13, d13)));
    d14 = xi_fr(pnx_fcw, d4 - d5);
    arg1->a_0_64[0].f_8 = (float)((float)xi_fr(pnx_fcw, xi_faddp(d14, d14)));
    d15 = xi_fr(pnx_fcw, d8 - d7);
    arg1->a_0_64[0].f_10 = (float)((float)xi_fr(pnx_fcw, xi_faddp(d15, d15)));
    d16 = xi_fr(pnx_fcw, d10 + d9);
    d17 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d16, d16)));
    arg1->a_0_64[0].f_14 = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, ((double)((float)d6)) + d3);
    arg1->a_0_64[0].f_18 = (float)((float)xi_fr(pnx_fcw, xi_faddp(d18, d18)));
    d19 = xi_fr(pnx_fcw, d5 + d4);
    arg1->a_0_64[0].f_20 = (float)((float)xi_fr(pnx_fcw, xi_faddp(d19, d19)));
    d20 = xi_fr(pnx_fcw, d3 - ((double)((float)d6)));
    arg1->a_0_64[0].f_24 = (float)((float)xi_fr(pnx_fcw, xi_faddp(d20, d20)));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + d9);
    d22 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d21, d21)));
    arg1->a_0_64[0].f_28 = (float)((float)d22);
    arg1->a_0_64[0].f_3c = 0x3f800000u;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BoneShadow_FromQuat(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)BoneShadow_FromQuat((struct o_10032a80_0 *)(uintptr_t)(a0), (struct o_10032fe0_1 *)(uintptr_t)(a1), (a2), (a3), (a4)))
