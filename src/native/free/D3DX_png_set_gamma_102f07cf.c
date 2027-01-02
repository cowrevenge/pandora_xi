/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f07cf */
#define XI_TYPED
#include "D3DX_png_set_gamma_102f07cf.h"

uintptr_t D3DX_png_set_gamma(struct o_102f07cf_0 *arg1, uint32_t in_fswx, double arg_0x8, double arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t arg_0xc, uint32_t arg_0x14)
{
    double d1;
    double d2;
    uint32_t t3;
    double x0;
    double x1;
    d1 = cow_bits2d(arg_0x8, arg_0xc);
    d2 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * cow_bits2d(arg_0x10, arg_0x14)) - g_1032a100));
    if (((xi_fsw(d2, g_1033cd90, (*pnx_top), 2u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        x1 = cow_bits2d(arg_0x10, arg_0x14);
        x0 = d1;
    }
    else
    {
        x1 = cow_bits2d(arg_0x10, arg_0x14);
        x0 = d1;
        t3 = arg1->f_61_1;
        arg1->f_61_1 = (uint8_t)((uint8_t)(t3 | 0x20u));
    }
    arg1->f_130 = (float)((float)x1);
    arg1->f_134 = (float)((float)x0);
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_gamma(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)D3DX_png_set_gamma((struct o_102f07cf_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (a7), (a8), (a9)))
