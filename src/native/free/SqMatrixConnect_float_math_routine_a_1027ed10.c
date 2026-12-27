/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ed10 */
#define XI_TYPED
#include "SqMatrixConnect_float_math_routine_a_1027ed10.h"

uint32_t SqMatrixConnect_float_math_routine_a(uint32_t pnx_entry, struct o_1027ed10_1 *arg1, uint32_t in_eax, uint32_t in_fswx, uint32_t machine_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            goto E_1027ed1d;
        case 2:
            eax = machine_eax;
            goto E_1027ed2d;
        case 3:
            eax = machine_eax;
            goto E_1027ed3d;
        case 4:
            eax = machine_eax;
            goto E_1027ed4d;
        case 5:
            eax = machine_eax;
            goto E_1027ed52;
        case 6:
            eax = machine_eax;
            goto E_1027ed62;
        case 7:
            eax = machine_eax;
            goto E_1027ed72;
        case 8:
            eax = machine_eax;
            goto E_1027ed82;
        case 9:
            eax = machine_eax;
            goto E_1027ed87;
        case 10:
            eax = machine_eax;
            goto E_1027ed8a;
        default:
            break;
    }
E_1027ed10:;
    if (arg1->f_0 != 0x3f800000u)
    {
        eax = in_eax;
        goto L_1027ed8a;
    }
E_1027ed1d:;
    d1 = (double)arg1->f_4;
    if (d1 != ((double)g_103295d8))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed8a;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_1027ed2d:;
    d2 = (double)arg1->f_8;
    if (d2 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_1027ed3d:;
    d3 = (double)arg1->f_10;
    if (d3 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_1027ed4d:;
    if (arg1->f_14 != 0x3f800000u)
    {
        goto L_1027ed8a;
    }
E_1027ed52:;
    d4 = (double)arg1->f_18;
    if (d4 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_1027ed62:;
    d5 = (double)arg1->f_20;
    if (d5 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_1027ed72:;
    d6 = (double)arg1->f_24;
    if (d6 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_1027ed82:;
    if (arg1->f_28 != 0x3f800000u)
    {
        goto L_1027ed8a;
    }
E_1027ed87:;
    *out_edx = 0x3f800000u;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_1027ed8a:;
E_1027ed8a:;
    *out_edx = 0x3f800000u;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) SqMatrixConnect_float_math_routine_a(((a0) == 0x1027ed1du ? 1u : (a0) == 0x1027ed2du ? 2u : (a0) == 0x1027ed3du ? 3u : (a0) == 0x1027ed4du ? 4u : (a0) == 0x1027ed52u ? 5u : (a0) == 0x1027ed62u ? 6u : (a0) == 0x1027ed72u ? 7u : (a0) == 0x1027ed82u ? 8u : (a0) == 0x1027ed87u ? 9u : (a0) == 0x1027ed8au ? 10u : 0u), (struct o_1027ed10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
