/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d90f7 */
#define XI_TYPED
#include "c_D3DXQuaternionSlerp_102d90f7.h"

uintptr_t c_D3DXQuaternionSlerp(void *self, struct o_10026ef0_0 *arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_fswx, uintptr_t arg_0x8, uintptr_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    float l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double x0;
    double x1;
    l_4.f_0 = in_ebp;
    *(uint32_t *)&l_8 = (uint32_t)(uintptr_t)self;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102d8eda_0 *)arg_0x8)->f_0) * ((double)((struct o_102d8eda_0 *)arg_0xc)->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_102d8eda_0 *)arg_0xc)->f_8) * ((double)((struct o_102d8eda_0 *)arg_0x8)->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_102d8eda_0 *)arg_0xc)->f_4) * ((double)((struct o_102d8eda_0 *)arg_0x8)->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_102d8eda_0 *)arg_0xc)->f_c) * ((double)((struct o_102d8eda_0 *)arg_0x8)->f_c)));
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 2u, in_fswx) >> 8u) & 1u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        ecx = (uintptr_t)((struct o_102d8eda_0 *)arg_0x8);
        edx = (uintptr_t)((struct o_102d8eda_0 *)arg_0xc);
        x1 = d1;
        x0 = xi_fr(pnx_fcw, 1.0 - ((double)arg_0x10));
        arg_0x8 = 0xbf800000u;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        ecx = (uintptr_t)((struct o_102d8eda_0 *)arg_0x8);
        edx = (uintptr_t)((struct o_102d8eda_0 *)arg_0xc);
        x1 = d1;
        x0 = xi_fr(pnx_fcw, 1.0 - ((double)arg_0x10));
        arg_0x8 = xi_as_u32((float)((float)1.0));
    }
    d2 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * x1);
    arg_0xc = xi_as_u32((float)((float)d2));
    d3 = xi_fr(pnx_fcw, 1.0 - d2);
    if (((xi_fsw(d3, (double)g_10340be8, (*pnx_top), 2u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        x1 = d2;
        x1 = (double)arg_0x10;
    }
    else
    {
        x1 = d2;
        d4 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x1 * x1))));
        d5 = xi_fr(pnx_fcw, atan2(d4, (double)xi_as_f32((uint32_t)arg_0xc)));
        arg_0xc = xi_as_u32((float)((float)d5));
        d6 = (double)((float)xi_fr(pnx_fcw, 1.0 / d4));
        l_8 = (float)((float)d6);
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) * ((double)arg_0x10)))) * d6);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) * x0))) * d6);
    }
    d7 = xi_fr(pnx_fcw, x1 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10026ef0_0 *)ecx)->f_0)) + xi_fr(pnx_fcw, d7 * ((double)((struct o_10026ef0_0 *)edx)->f_0)));
    arg1->f_0 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)((struct o_10026ef0_0 *)edx)->f_4)) + xi_fr(pnx_fcw, x0 * ((double)((struct o_10026ef0_0 *)ecx)->f_4)));
    arg1->f_4 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)((struct o_10026ef0_0 *)edx)->f_8)) + xi_fr(pnx_fcw, x0 * ((double)((struct o_10026ef0_0 *)ecx)->f_8)));
    arg1->f_8 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)((struct o_10026ef0_0 *)edx)->f_c)) + xi_fr(pnx_fcw, x0 * ((double)((struct o_10026ef0_0 *)ecx)->f_c)));
    arg1->f_c = (float)((float)d11);
    *out_edx = (uintptr_t)((struct o_10026ef0_0 *)edx);
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionSlerp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)c_D3DXQuaternionSlerp((void *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12)))
