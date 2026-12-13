/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f21fb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DecodePremult_102f21fb.h"

uint32_t DecodePremult(unsigned char *self, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double x0;
    double x1;

    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = 0x10u;
L_102f21fe: ;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
    if (0.0 != d1)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(0.0, d1, (*pnx_top), 0u, in_fswx);
        goto L_102f2217;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(0.0, d1, (*pnx_top), 0u, in_fswx);
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)0.0));
    x0 = 0.0;
L_102f226d: ;
    xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)((float)x0));
L_102f2270: ;
    if (edx != 1u)
    {
        ecx = ecx + 0x10u;
        edx = edx - 1u;
        goto L_102f21fe;
    }
    return 0u;
L_102f2217: ;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
    if ((xi_fsw(1.0, d2, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(1.0, d2, (*pnx_top), 0u, in_fswx);
        goto L_102f2270;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(1.0, d2, (*pnx_top), 0u, in_fswx);
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < d3))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d3, (*pnx_top), 1u, in_fswx);
        x0 = xi_fr(pnx_fcw, 1.0 / (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)));
        x1 = 1.0;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d3, (*pnx_top), 1u, in_fswx);
        x0 = xi_fr(pnx_fcw, 1.0 / (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)));
        x1 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    }
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)x1));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
    if (!(d4 < d5))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx);
        x1 = 1.0;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx);
        x1 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    }
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)x1));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
    if (!(d6 < d7))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx);
        x0 = 1.0;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx);
        x0 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)));
    }
    goto L_102f226d;
    return eax;
}
