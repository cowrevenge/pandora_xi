/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021ae0 */
#define XI_TYPED
#include "Camera_DiffersFromSaved_10021ae0.h"

uintptr_t Camera_DiffersFromSaved(struct o_10021ae0_0 *self, uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    d1 = (double)self->f_7c;
    if (d1 == ((double)g_103295d8))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021af3;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10021af3:;
    d2 = (double)self->f_60;
    d3 = (double)self->f_44;
    if (d2 == d3)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021b03;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10021b03:;
    d4 = (double)self->f_64;
    d5 = (double)self->f_48;
    if (d4 == d5)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021b13;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10021b13:;
    d6 = (double)self->f_68;
    d7 = (double)self->f_4c;
    if (d6 == d7)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021b23;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10021b23:;
    d8 = (double)self->f_6c;
    d9 = (double)self->f_50;
    if (d8 == d9)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021b33;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10021b33:;
    d10 = (double)self->f_70;
    d11 = (double)self->f_54;
    if (d10 == d11)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021b43;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10021b43:;
    d12 = (double)self->f_74;
    d13 = (double)self->f_58;
    if (d12 == d13)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021b53;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10021b53:;
    d14 = (double)self->f_78;
    d15 = (double)self->f_5c;
    if (d14 == d15)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, d15, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021b63;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, d15, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10021b63:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_DiffersFromSaved(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Camera_DiffersFromSaved((struct o_10021ae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
