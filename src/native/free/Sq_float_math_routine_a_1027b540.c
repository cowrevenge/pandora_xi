/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027b540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sq_float_math_routine_a_1027b540.h"

void Sq_float_math_routine_a(uint32_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    double x0;
    double x1;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2))));
    if ((xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032c140u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032c140u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d3;
        x1 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
    else
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032c140u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d3;
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) / x0);
    }
    d4 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d6));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)xi_fr(pnx_fcw, cos(x0))));
    return;
}
