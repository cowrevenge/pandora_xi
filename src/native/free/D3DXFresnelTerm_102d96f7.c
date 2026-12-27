/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d96f7 */
#define XI_TYPED
#include "D3DXFresnelTerm_102d96f7.h"

uint32_t D3DXFresnelTerm(uint32_t in_eax, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    double x0;
    d1 = (double)arg_0x4;
    if (!(d1 < ((double)g_1032ac8c)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032ac8c, (*pnx_top), 0u, in_fswx));
        d2 = (double)arg_0x4;
        d3 = (double)arg_0x8;
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * d3) - ((double)g_1032961c)) + xi_fr(pnx_fcw, d2 * d2));
        arg_0x8 = (float)((float)fabs(d4));
        d5 = xi_fr(pnx_fcw, sqrt(fabs(d4)));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)arg_0x4)) * ((double)g_10329990));
        d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)arg_0x4)) * ((double)g_10329990))) + xi_fr(pnx_fcw, d2 * d2)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 + ((double)arg_0x8)) + xi_fr(pnx_fcw, d2 * d2))));
        d8 = (double)((float)xi_fr(pnx_fcw, 1.0 - xi_fr(pnx_fcw, d2 * d2)));
        d9 = (double)((float)xi_fr(pnx_fcw, 1.0 - xi_fr(pnx_fcw, d2 * d2)));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, 1.0 - xi_fr(pnx_fcw, d2 * d2)) / ((double)arg_0x4)) * d5) * ((double)g_10329990));
        d11 = (double)g_10329990;
        arg_0x4 = (float)((float)d10);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) * xi_fr(pnx_fcw, 1.0 / xi_fr(pnx_fcw, d2 * d2))) + xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)arg_0x4))) * d7) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) * xi_fr(pnx_fcw, 1.0 / xi_fr(pnx_fcw, d2 * d2))) + ((double)arg_0x4)) + ((double)arg_0x8)));
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 + d7) * ((double)g_10329a08));
        if (((xi_fsw(d13, (double)g_1032961c, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) != 0u)
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_1032961c, (*pnx_top), 1u, in_fswx));
            x0 = d13;
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_1032961c, (*pnx_top), 1u, in_fswx));
            x0 = d13;
            x0 = 1.0;
        }
        if (!(x0 < ((double)g_103295d8)))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            x0 = 0.0;
        }
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032ac8c, (*pnx_top), 0u, in_fswx));
        x0 = (double)g_1032961c;
    }
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXFresnelTerm(a0, a1, a2, a3, a4, a5, a6, a7) D3DXFresnelTerm((a0), (a1), (a3), (a4), (a5), (a6), (a7))
