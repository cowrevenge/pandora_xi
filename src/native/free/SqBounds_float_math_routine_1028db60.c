/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028db60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBounds_float_math_routine_1028db60.h"

uint32_t SqBounds_float_math_routine(uint32_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    uint32_t eax;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    double x0;

    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    if (!((double)(XI_GLOBAL(uint32_t, 0x103295d8u)) < d1))
    {
        eax = (arg1 & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x103295d8u)), d1, (*pnx_top), 1u, in_fswx);
        loc_8_f = d2;
        loc_4_f = d3;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        eax = (arg1 & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x103295d8u)), d1, (*pnx_top), 1u, in_fswx);
        loc_c_f = d1;
        loc_8_f = d2;
        loc_4_f = d3;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        x0 = loc_c_f;
    }
    if (!(x0 < loc_8_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_8_f, (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_8_f, (*pnx_top), 1u, in_fswx);
        x0 = loc_8_f;
    }
    if (!(x0 < loc_4_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, loc_4_f, (*pnx_top), 1u, in_fswx);
        x0 = loc_4_f;
    }
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
