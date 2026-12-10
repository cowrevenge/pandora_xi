/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_inner_step_1029c630.h"

void sqgxShapeBegin_inner_step(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d11;
    double d12;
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
    uint32_t edi;
    uint32_t esi;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 != 0u)
    {
        edi = arg_0x4;
        eax = arg3;
        ecx = arg2;
        esi = arg4;
L_1029c64d: ;
        d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (656)));
        d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (652)));
        d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (648)));
        d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (656))) * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)))));
        arg_0x4 = (float)((float)d4);
        d5 = (double)(float)xi_fr(pnx_fcw, d3 * (double)arg_0x4);
        d6 = xi_fr(pnx_fcw, d2 * (double)arg_0x4);
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8))) + xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)))) + xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        d8 = xi_fr(pnx_fcw, d7 + d7);
        d9 = (double)(float)xi_fr(pnx_fcw, d5 - xi_fr(pnx_fcw, d8 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        d11 = xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, d8 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4))));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d10));
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d12));
        if (edi != 1u)
        {
            eax = eax + 0xcu;
            ecx = ecx + 0xcu;
            esi = esi + 8u;
            edi = edi - 1u;
            goto L_1029c64d;
        }
    }
    return;
}
