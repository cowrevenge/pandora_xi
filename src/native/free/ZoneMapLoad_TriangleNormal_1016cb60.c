/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016cb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_TriangleNormal_1016cb60.h"

uint32_t ZoneMapLoad_TriangleNormal(uint32_t arg1, uint32_t arg2, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    double loc_14_f;
    double loc_18_f;
    double x0;
    double x1;
    double x2;

    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (56))) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (0)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (56))) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (4)));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (56))) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (8)));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (4)))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (8)))));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (8)))) - xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (0)))));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (0))) * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) + (4)))));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * d6) + xi_fr(pnx_fcw, d5 * d5)) + xi_fr(pnx_fcw, d4 * d4));
    if (d7 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        loc_18_f = d4;
        loc_14_f = d5;
        x1 = d7;
        x0 = d6;
        goto L_1016cbfb;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    x1 = d7;
    x0 = d6;
    return eax & 0xffffff00u;
L_1016cbfb: ;
    if (arg2 == 0u)
    {
        x2 = xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x1))));
        x1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x1)));
        goto L_1016cc2c;
    }
    x2 = xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x1))));
    x1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x1)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)x2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)xi_fr(pnx_fcw, loc_14_f * x1)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)((float)xi_fr(pnx_fcw, x1 * x0)));
    return (arg2 & 0xffffff00u) | 1u;
L_1016cc2c: ;
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)-x2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)-xi_fr(pnx_fcw, loc_14_f * x1)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)((float)-xi_fr(pnx_fcw, x1 * x0)));
    return (arg2 & 0xffffff00u) | 1u;
    return eax;
}
