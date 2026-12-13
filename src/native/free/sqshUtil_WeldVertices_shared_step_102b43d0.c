/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b43d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshUtil_WeldVertices_shared_step_102b43d0.h"

uint32_t sqshUtil_WeldVertices_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    double loc_4_f;
    double x0;
    d1 = (double)(float)-(double)arg_0xc;
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    d3 = (double)arg_0xc;
    if ((xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_4_f = d1;
        x0 = d2;
        goto L_102b43fc;
    }
    eax = xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
    loc_4_f = d1;
    x0 = d2;
    return eax & 0xffffff00u;
L_102b43fc: ;
    if (!(x0 < loc_4_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx);
        goto L_102b440b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx);
    return eax & 0xffffff00u;
L_102b440b: ;
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    d5 = (double)arg_0xc;
    if ((xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        goto L_102b4426;
    }
    eax = xi_fsw(d4, d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = d4;
    return eax & 0xffffff00u;
L_102b4426: ;
    if (!(x0 < loc_4_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx);
        goto L_102b4435;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx);
    return eax & 0xffffff00u;
L_102b4435: ;
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    d7 = (double)arg_0xc;
    if ((xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d6;
        goto L_102b4450;
    }
    eax = xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = d6;
    return eax & 0xffffff00u;
L_102b4450: ;
    if (!(x0 < loc_4_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx);
        goto L_102b445f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 0u, in_fswx);
    return eax & 0xffffff00u;
L_102b445f: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
