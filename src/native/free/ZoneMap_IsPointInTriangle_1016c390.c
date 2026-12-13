/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016c390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_IsPointInTriangle_1016c390.h"

uint32_t ZoneMap_IsPointInTriangle(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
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
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_4_f;
    double loc_8_f;
    double x0;

    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (0)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (4)));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (8)));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (52))) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (4)))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (52))) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (8))))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (52))) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (8)))) - xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (52))) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (0))))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)));
    if (d4 < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 1u, in_fswx);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (52))) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (0))) * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (52))) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (4))))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44)));
        goto L_1016c5b2;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 1u, in_fswx);
    esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
    edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    loc_8_f = d5;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (52))) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (0))) * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (52))) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (48))) + (4))))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44)));
    if (loc_8_f < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 1u, in_fswx);
        goto L_1016c5b2;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 1u, in_fswx);
    if (x0 < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
        edx = in_edx;
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
    d6 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (56))) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d7 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (56))) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (56))) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d10 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d8) - xi_fr(pnx_fcw, d11 * d6)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)));
    d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * d6) - xi_fr(pnx_fcw, d9 * d7)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44)));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))) * d7) - xi_fr(pnx_fcw, d10 * d8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)));
    if (d14 < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
    loc_8_f = d12;
    loc_4_f = d13;
    if (loc_8_f < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
    if (loc_4_f < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
    d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
    d16 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)));
    d17 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (8)));
    d18 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
    d19 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)));
    d20 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (8)));
    d21 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d17) - xi_fr(pnx_fcw, d20 * d15)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)));
    d22 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d15) - xi_fr(pnx_fcw, d18 * d16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44)));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (8))) * d16) - xi_fr(pnx_fcw, d19 * d17)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)));
    if (d23 < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
    loc_8_f = d21;
    loc_4_f = d22;
    if (loc_8_f < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
    if (loc_4_f < (double)(XI_GLOBAL(uint32_t, 0x10336644u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
        goto L_1016c5b4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x10336644u)), (*pnx_top), 0u, in_fswx);
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1016c5b2: ;
    edx = in_edx;
L_1016c5b4: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
