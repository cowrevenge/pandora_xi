/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006e7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006e7d0_1006e7d0.h"

void CMoProcessor_fn_1006e7d0(uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_fswx, uint32_t arg_0xc, uint32_t arg_0x10, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    double x0;
    if ((int32_t)arg_0xc > 0)
    {
        ebx = arg_0xc;
        eax = in_eax;
        ecx = arg_0x10;
        esi = arg1;
        edi = arg2;
L_1006e7ef: ;
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (24)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (56)));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (52)));
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (48)));
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (32))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (16)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (48)));
        arg_0xc = (float)((float)d4);
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (36))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (20)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (52)));
        arg_0x10 = (float)((float)d5);
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (12))) + xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (44)))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (28)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (60)));
        d7 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        xi_stf32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)((float)d6));
        if (!(d6 < d7))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx);
            x0 = d6;
            if (x0 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx);
            x0 = d6;
            x0 = -x0;
        }
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)arg_0x18);
        d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0);
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d8));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d9 * (double)arg_0x10)) * (double)arg_0x1c);
        xi_stf32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((float)d10));
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 0xcu;
            edi = edi + 0xcu;
            goto L_1006e7ef;
        }
    }
    return;
}
