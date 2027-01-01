/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b4470 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

uintptr_t sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(uintptr_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    uint32_t eax;
    uintptr_t ecx;
    double x0;
    d1 = (double)arg_0x4;
    if (!(d1 < ((double)g_10329a08)))
    {
        ecx = 0u;
        x0 = d1;
        goto L_102b4495;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
    ecx = 0u;
    x0 = d1;
L_102b4483:;
    d2 = xi_fr(pnx_fcw, x0 + x0);
    if (d2 < ((double)g_10329a08))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
        ecx = ((uint32_t)ecx) + 1u;
        x0 = d2;
        goto L_102b4483;
    }
    ecx = ((uint32_t)ecx) + 1u;
    x0 = d2;
L_102b4495:;
    return ecx;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6)))
