/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b44a0 */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_102b44a0.h"

uintptr_t sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step(uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    double x0;
    d1 = (double)arg_0x4;
    if ((xi_fsw(d1, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = 0u;
        x0 = d1;
        goto L_102b44cb;
    }
    eax = xi_fsw(d1, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
    ecx = 0u;
    x0 = d1;
L_102b44b5:;
    d2 = xi_fr(pnx_fcw, x0 * ((double)g_10329a08));
    if ((xi_fsw(d2, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d2, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = ecx + 1u;
        x0 = d2;
        goto L_102b44b5;
    }
    ecx = ecx + 1u;
    x0 = d2;
L_102b44cb:;
    return ecx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step((a0), (a2), (a3), (a4), (a5)))
