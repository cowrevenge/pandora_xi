/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ec10 */
#define XI_TYPED
#include "SqMatrixConnect_float_math_routine_1027ec10.h"

uint32_t SqMatrixConnect_float_math_routine(struct o_1027ec10_0 *arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    if (arg1->f_0 != 0x3f800000u)
    {
        eax = in_eax;
        goto L_1027ed07;
    }
    d1 = (double)arg1->f_4;
    if (d1 != ((double)g_103295d8))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d2 = (double)arg1->f_8;
    if (d2 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d3 = (double)arg1->f_c;
    if (d3 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d4 = (double)arg1->f_10;
    if (d4 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    if (arg1->f_14 != 0x3f800000u)
    {
        goto L_1027ed07;
    }
    d5 = (double)arg1->f_18;
    if (d5 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d6 = (double)arg1->f_1c;
    if (d6 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d7 = (double)arg1->f_20;
    if (d7 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d8 = (double)arg1->f_24;
    if (d8 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    if (arg1->f_28 != 0x3f800000u)
    {
        goto L_1027ed07;
    }
    d9 = (double)arg1->f_2c;
    if (d9 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d10 = (double)arg1->f_30;
    if (d10 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d11 = (double)arg1->f_34;
    if (d11 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d12 = (double)arg1->f_38;
    if (d12 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed07;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    if (arg1->f_3c != 0x3f800000u)
    {
        goto L_1027ed07;
    }
    *out_edx = 0x3f800000u;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_1027ed07:;
    *out_edx = 0x3f800000u;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_float_math_routine(a0, a1, a2, a3, a4, a5, a6) SqMatrixConnect_float_math_routine((struct o_1027ec10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
