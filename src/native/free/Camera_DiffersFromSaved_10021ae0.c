/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_DiffersFromSaved_10021ae0.h"

uint32_t Camera_DiffersFromSaved(unsigned char *self, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;

    d1 = (double)xi_ldf32(self + (124));
    if (d1 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10021af3;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_10021af3: ;
    d2 = (double)xi_ldf32(self + (96));
    d3 = (double)xi_ldf32(self + (68));
    if (d2 == d3)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx);
        goto L_10021b03;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_10021b03: ;
    d4 = (double)xi_ldf32(self + (100));
    d5 = (double)xi_ldf32(self + (72));
    if (d4 == d5)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
        goto L_10021b13;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_10021b13: ;
    d6 = (double)xi_ldf32(self + (104));
    d7 = (double)xi_ldf32(self + (76));
    if (d6 == d7)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 0u, in_fswx);
        goto L_10021b23;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_10021b23: ;
    d8 = (double)xi_ldf32(self + (108));
    d9 = (double)xi_ldf32(self + (80));
    if (d8 == d9)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx);
        goto L_10021b33;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_10021b33: ;
    d10 = (double)xi_ldf32(self + (112));
    d11 = (double)xi_ldf32(self + (84));
    if (d10 == d11)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx);
        goto L_10021b43;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_10021b43: ;
    d12 = (double)xi_ldf32(self + (116));
    d13 = (double)xi_ldf32(self + (88));
    if (d12 == d13)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx);
        goto L_10021b53;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_10021b53: ;
    d14 = (double)xi_ldf32(self + (120));
    d15 = (double)xi_ldf32(self + (92));
    if (d14 == d15)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, d15, (*pnx_top), 0u, in_fswx);
        goto L_10021b63;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, d15, (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_10021b63: ;
    return eax & 0xffffff00u;
    return eax;
}
