/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VisibleCheck_inner_step_10181fe0.h"

uint32_t VisibleCheck_inner_step(uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    uint32_t ecx;
    double x0;
    d1 = (double)arg_0x8;
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        d2 = (double)arg_0x8;
        arg_0x8 = (float)((float)-d2);
    }
    d3 = (double)arg_0x8;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), d3, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), d3, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = 0u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), d3, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = 1u;
    }
    d4 = -(double)arg_0x8;
    if ((xi_fsw(d4, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
    }
    else
    {
        eax = xi_fsw(d4, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        ecx = ecx | 2u;
    }
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d6 = (double)arg_0x8;
    if ((xi_fsw(d5, d6, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, d6, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d5, d6, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = ecx | 4u;
    }
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    if ((xi_fsw(x0, d7, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = ecx | 8u;
    }
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d9 = (double)arg_0x8;
    if ((xi_fsw(d8, d9, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d8, d9, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d8, d9, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = ecx | 0x10u;
    }
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    if ((xi_fsw(x0, d10, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        ecx = ecx | 0x20u;
    }
    return ecx;
    return eax;
}
