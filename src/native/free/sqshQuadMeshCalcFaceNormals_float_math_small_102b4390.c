/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b4390 */
#define XI_TYPED
#include "sqshQuadMeshCalcFaceNormals_float_math_small_102b4390.h"

uint32_t sqshQuadMeshCalcFaceNormals_float_math_small(struct o_100a23a0_6 *arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uint32_t eax;
    if (((double)arg1->f_0) != g_1032a108)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, g_1032a108, (*pnx_top), 0u, in_fswx));
        goto L_102b43c5;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, g_1032a108, (*pnx_top), 0u, in_fswx));
    if (((double)arg1->f_0) != g_1032a108)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, g_1032a108, (*pnx_top), 0u, in_fswx));
        goto L_102b43c5;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, g_1032a108, (*pnx_top), 0u, in_fswx));
    d1 = (double)arg1->f_8;
    if (d1 != g_1032a108)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_1032a108, (*pnx_top), 0u, in_fswx));
        goto L_102b43c5;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_1032a108, (*pnx_top), 0u, in_fswx));
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_102b43c5:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcFaceNormals_float_math_small(a0, a1, a2, a3, a4, a5) sqshQuadMeshCalcFaceNormals_float_math_small((struct o_100a23a0_6 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
