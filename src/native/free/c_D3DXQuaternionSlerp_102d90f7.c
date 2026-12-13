/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d90f7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionSlerp_102d90f7.h"

void c_D3DXQuaternionSlerp(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_fswx, uint32_t arg_0x8, uint32_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
    uint32_t ecx;
    uint32_t edx;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (12))));
    if (xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx) >> 8u & 1u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        ecx = arg_0x8;
        edx = arg_0xc;
        x1 = d1;
        x0 = xi_fr(pnx_fcw, 1.0 - (double)arg_0x10);
        arg_0x8 = (uint32_t)(0xbf800000u);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        ecx = arg_0x8;
        edx = arg_0xc;
        x1 = d1;
        x0 = xi_fr(pnx_fcw, 1.0 - (double)arg_0x10);
        arg_0x8 = (float)((float)1.0);
    }
    d2 = xi_fr(pnx_fcw, (double)arg_0x8 * x1);
    arg_0xc = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, 1.0 - d2);
    if ((xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10340be8u)), (*pnx_top), 2u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        x1 = d2;
        x1 = (double)arg_0x10;
    }
    else
    {
        x1 = d2;
        d4 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x1 * x1))));
        d5 = xi_fr(pnx_fcw, atan2(d4, (double)arg_0xc));
        arg_0xc = (float)((float)d5);
        d6 = (double)(float)xi_fr(pnx_fcw, 1.0 / d4);
        xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, (double)arg_0xc * (double)arg_0x10))) * d6);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, (double)arg_0xc * x0))) * d6);
    }
    d7 = xi_fr(pnx_fcw, x1 * (double)arg_0x8);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (8))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (12))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d11));
    *out_edx = edx;
    return;
}
