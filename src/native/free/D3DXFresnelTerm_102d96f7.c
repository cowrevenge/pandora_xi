/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d96f7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXFresnelTerm_102d96f7.h"

uint32_t D3DXFresnelTerm(uint32_t in_eax, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x1032ac8cu))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032ac8cu)), (*pnx_top), 0u, in_fswx);
        d2 = (double)arg_0x4;
        d3 = (double)arg_0x8;
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * d3) - (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) + xi_fr(pnx_fcw, d2 * d2));
        arg_0x8 = (float)((float)fabs(d4));
        d5 = xi_fr(pnx_fcw, sqrt(fabs(d4)));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * (double)arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
        d7 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * (double)arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x10329990u)))) + xi_fr(pnx_fcw, d2 * d2)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 + (double)arg_0x8) + xi_fr(pnx_fcw, d2 * d2)));
        d8 = (double)(float)xi_fr(pnx_fcw, 1.0 - xi_fr(pnx_fcw, d2 * d2));
        d9 = (double)(float)xi_fr(pnx_fcw, 1.0 - xi_fr(pnx_fcw, d2 * d2));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, 1.0 - xi_fr(pnx_fcw, d2 * d2)) / (double)arg_0x4) * d5) * (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
        d11 = (double)(XI_GLOBAL(uint32_t, 0x10329990u));
        arg_0x4 = (float)((float)d10);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) * xi_fr(pnx_fcw, 1.0 / xi_fr(pnx_fcw, d2 * d2))) + xi_fr(pnx_fcw, (double)arg_0x8 - (double)arg_0x4)) * d7) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) * xi_fr(pnx_fcw, 1.0 / xi_fr(pnx_fcw, d2 * d2))) + (double)arg_0x4) + (double)arg_0x8));
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 + d7) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        if ((xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
            x0 = d13;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
            x0 = d13;
            x0 = 1.0;
        }
        if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = 0.0;
        }
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032ac8cu)), (*pnx_top), 0u, in_fswx);
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
