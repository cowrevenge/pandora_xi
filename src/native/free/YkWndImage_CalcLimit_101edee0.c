/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101edee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_CalcLimit_101edee0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

void YkWndImage_CalcLimit(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d11;
    double d12;
    double d14;
    double d2;
    double d3;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t10;
    uint32_t t13;
    uint32_t t4;
    double x0;
    double x1;
    if (xi_ld8(self + (216)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (216));
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (200)) - (double)xi_ldf32(self + (220))) * (double)xi_ldf32(self + (232))) + (double)xi_ldf32(self + (220)));
        xi_stf32(self + (188), (float)((float)d1));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (204)) - (double)xi_ldf32(self + (224))) * (double)xi_ldf32(self + (232))) + (double)xi_ldf32(self + (224)));
        xi_stf32(self + (192), (float)((float)d2));
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (208)) - (double)xi_ldf32(self + (228))) * (double)xi_ldf32(self + (232))) + (double)xi_ldf32(self + (228)));
        xi_stf32(self + (196), (float)((float)d3));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t4 = machine_edx;
        d5 = xi_fpop(pnx_st, pnx_top);
        if (xi_ld8(self + (216)) == 1u)
        {
            eax = xi_ld8(self + (216)) - 1u;
            edx = t4;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * (double)xi_ldf32(self + (212))) * (double)(XI_GLOBAL(uint32_t, 0x1032a334u)));
            d7 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(self + (232)));
            xi_stf32(self + (232), (float)((float)d7));
        }
        else
        {
            eax = xi_ld8(self + (216)) - 1u;
            edx = t4;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * (double)xi_ldf32(self + (212))) * (double)(XI_GLOBAL(uint32_t, 0x1032a334u)));
            if (eax == 1u)
            {
                eax = eax - 1u;
                goto L_101ee01b;
            }
            eax = eax - 1u;
            if (eax != 1u)
            {
                eax = eax - 1u;
                goto L_101edf90;
            }
            eax = eax - 1u;
            x1 = (double)xi_ldf32(self + (232));
L_101edf7c: ;
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(uint32_t, 0x1032b7b4u))) * x0) + (double)xi_ldf32(self + (232)));
            xi_stf32(self + (232), (float)((float)d6));
L_101edf90: ;
        }
        d8 = (double)xi_ldf32(self + (232));
        if ((xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
        {
            xi_st32(self + (232), (uint32_t)(0x3f800000u));
        }
    }
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (196)) * (double)xi_ldf32(self + (104)));
    xi_stf32(self + (88), (float)((float)d9));
    t10 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (188)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t10 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d9)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d9);
    xi_stf32(self + (36), (float)((float)d11));
    t13 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (192)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t13 * d12) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    xi_stf32(self + (40), (float)((float)d14));
    return;
L_101ee01b: ;
    x1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)xi_ldf32(self + (232)));
    goto L_101edf7c;
}
