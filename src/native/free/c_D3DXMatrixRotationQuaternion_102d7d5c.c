/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d7d5c */
#define XI_TYPED
#include "c_D3DXMatrixRotationQuaternion_102d7d5c.h"

uintptr_t c_D3DXMatrixRotationQuaternion(uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    struct o_10028170_0 *t14;
    struct o_10026ef0_0 *t2;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_0) * ((double)g_10329990)));
    t2 = ((struct o_10026ef0_0 *)arg_0x8);
    d3 = xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_4) * ((double)g_10329990));
    d4 = (double)g_10329990;
    arg_0x8 = xi_as_u32((float)((float)d3));
    d5 = xi_fr(pnx_fcw, d4 * ((double)t2->f_8));
    d6 = (double)((float)xi_fr(pnx_fcw, d1 * ((double)t2->f_0)));
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)t2->f_0)));
    d8 = (double)((float)xi_fr(pnx_fcw, d5 * ((double)t2->f_0)));
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)t2->f_4)));
    d10 = xi_fr(pnx_fcw, d5 * ((double)t2->f_4));
    d11 = xi_fr(pnx_fcw, d5 * ((double)t2->f_c));
    d12 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)t2->f_c));
    d13 = xi_fr(pnx_fcw, d1 * ((double)t2->f_c));
    arg_0x8 = xi_as_u32((float)((float)d10));
    t14 = ((struct o_10028170_0 *)arg_0x4);
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, 1.0 - d9) - xi_fr(pnx_fcw, d5 * ((double)t2->f_8)));
    d16 = xi_fr(pnx_fcw, d5 * ((double)t2->f_8));
    t14->f_0 = (float)((float)d15);
    t14->f_4 = (float)((float)xi_fr(pnx_fcw, d7 + d11));
    t14->f_8 = (float)((float)xi_fr(pnx_fcw, d8 - d12));
    t14->f_c = (float)((float)0.0);
    t14->f_10 = (float)((float)xi_fr(pnx_fcw, d7 - d11));
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, 1.0 - d6)));
    t14->f_14 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, 1.0 - d6) - d16));
    d17 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + d13);
    t14->f_18 = (float)((float)d17);
    t14->f_1c = (float)((float)0.0);
    t14->f_20 = (float)((float)xi_fr(pnx_fcw, d8 + d12));
    d18 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) - d13);
    t14->f_24 = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - d9);
    t14->f_28 = (float)((float)d19);
    t14->f_2c = (float)((float)0.0);
    t14->f_30 = (float)((float)0.0);
    t14->f_34 = (float)((float)0.0);
    t14->f_38 = (float)((float)0.0);
    t14->f_3c = (float)((float)1.0);
    return (uintptr_t)t14;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixRotationQuaternion(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)c_D3DXMatrixRotationQuaternion((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
