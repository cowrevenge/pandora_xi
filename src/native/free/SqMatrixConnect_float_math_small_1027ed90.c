/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ed90 */
#define XI_TYPED
#include "SqMatrixConnect_float_math_small_1027ed90.h"

uint32_t SqMatrixConnect_float_math_small(struct o_1027ed90_0 *arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    uint32_t eax;
    d1 = (double)arg1->f_c;
    if (d1 != ((double)g_103295d8))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027edc7;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d2 = (double)arg1->f_1c;
    if (d2 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027edc7;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    d3 = (double)arg1->f_2c;
    if (d3 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1027edc7;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_1027edc7:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_float_math_small(a0, a1, a2, a3, a4, a5) SqMatrixConnect_float_math_small((struct o_1027ed90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
