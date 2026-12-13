/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016f6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckPolygonInnner_1016f6c0.h"

uint32_t CheckPolygonInnner(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    double loc_4_f;
    double loc_8_f;
    double x0;

    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)))) - xi_fr(pnx_fcw, d5 * d3)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
        goto L_1016f8f7;
    }
    eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    loc_8_f = d6;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    if ((xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u) goto L_1016f8f7;
    eax = xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1016f8f9;
    eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d7 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    d10 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    d12 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * d9) - xi_fr(pnx_fcw, d7 * d12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d11) - xi_fr(pnx_fcw, d10 * d8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) * d8) - xi_fr(pnx_fcw, d11 * d9)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    if ((xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1016f8f9;
    eax = xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_8_f = d13;
    loc_4_f = d14;
    if ((xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1016f8f9;
    eax = xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    if ((xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1016f8f9;
    eax = xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d16 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)));
    d17 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)));
    d18 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)));
    d19 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)));
    d20 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)));
    d21 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)));
    d22 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d18) - xi_fr(pnx_fcw, d16 * d21)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    d23 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d20) - xi_fr(pnx_fcw, d19 * d17)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8))) * d17) - xi_fr(pnx_fcw, d20 * d18)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    if ((xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1016f8f9;
    eax = xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_8_f = d22;
    loc_4_f = d23;
    if ((xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1016f8f9;
    eax = xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    if ((xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1016f8f9;
    return 1u;
L_1016f8f7: ;
L_1016f8f9: ;
    return 0u;
    return eax;
}
