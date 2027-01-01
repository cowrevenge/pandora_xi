/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170b30 */
#define XI_TYPED
#include "KO_RectData_RotClamp_10170b30.h"

void KO_RectData_RotClamp(struct o_10170b30_0 *arg1, struct o_10170b30_1 *arg2, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    struct o_10170b30_3 *t5;
    double x0;
    double x1;
    double x2;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10170b30_3 *)arg_0x10)->f_8) - ((double)((struct o_10170b30_3 *)arg_0xc)->f_8)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)((struct o_10170b30_3 *)arg_0xc)->f_0)));
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)((struct o_10170b30_3 *)arg_0xc)->f_4)));
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)((struct o_10170b30_3 *)arg_0xc)->f_8)));
    t5 = ((struct o_10170b30_3 *)arg_0xc);
    d6 = xi_fr(pnx_fcw, ((double)((struct o_10170b30_3 *)arg_0x10)->f_1c) - ((double)((struct o_10170b30_3 *)arg_0xc)->f_1c));
    d7 = xi_fr(pnx_fcw, ((double)((struct o_10170b30_3 *)arg_0x10)->f_4) - ((double)((struct o_10170b30_3 *)arg_0xc)->f_4));
    d8 = xi_fr(pnx_fcw, ((double)((struct o_10170b30_3 *)arg_0x10)->f_0) - ((double)((struct o_10170b30_3 *)arg_0xc)->f_0));
    arg_0xc = xi_as_u32((float)((float)d6));
    d9 = xi_fr(pnx_fcw, ((double)arg2->f_1c) - ((double)t5->f_1c));
    arg_0x10 = xi_as_u32((float)((float)d9));
    d10 = (double)((float)xi_fr(pnx_fcw, d8 * ((double)xi_as_f32((uint32_t)arg_0x10))));
    d11 = (double)((float)xi_fr(pnx_fcw, d4 * ((double)xi_as_f32((uint32_t)arg_0xc))));
    d12 = (double)((float)xi_fr(pnx_fcw, d10 - xi_fr(pnx_fcw, d2 * ((double)xi_as_f32((uint32_t)arg_0xc)))));
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)xi_as_f32((uint32_t)arg_0x10))) - xi_fr(pnx_fcw, d3 * ((double)xi_as_f32((uint32_t)arg_0xc)))));
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)xi_as_f32((uint32_t)arg_0x10))) - d11));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)xi_as_f32((uint32_t)arg_0x10))) - d11) * d14) + xi_fr(pnx_fcw, d13 * d13)) + xi_fr(pnx_fcw, d12 * d12));
    if (d15 == ((double)g_103295d8))
    {
        x0 = d15;
        x2 = (double)g_1032961c;
        x1 = (double)g_103295d8;
        x0 = (double)g_103295d8;
    }
    else
    {
        loc_10_f = d14;
        loc_18_f = d12;
        loc_14_f = d13;
        x0 = d15;
        d16 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x0)));
        arg_0x10 = xi_as_u32((float)((float)d16));
        x2 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * loc_10_f);
        x1 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * loc_14_f);
        x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * loc_18_f);
    }
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)arg2->f_14)) - xi_fr(pnx_fcw, x2 * ((double)arg2->f_10)));
    arg1->f_24 = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)arg2->f_c)) - xi_fr(pnx_fcw, x0 * ((double)arg2->f_14)));
    arg1->f_28 = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)arg2->f_10)) - xi_fr(pnx_fcw, x1 * ((double)arg2->f_c)));
    arg1->f_2c = (float)((float)d19);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_RectData_RotClamp(a0, a1, a2, a3, a4, a5, a6, a7) KO_RectData_RotClamp((struct o_10170b30_0 *)(uintptr_t)(a0), (struct o_10170b30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
