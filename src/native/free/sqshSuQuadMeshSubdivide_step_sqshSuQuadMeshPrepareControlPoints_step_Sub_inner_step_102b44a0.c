/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b44a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_102b44a0.h"

uint32_t sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step(uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    double x0;
    d1 = (double)arg_0x4;
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = 0u;
        x0 = d1;
        goto L_102b44cb;
    }
    eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    ecx = 0u;
    x0 = d1;
L_102b44b5: ;
    d2 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    if ((xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = ecx + 1u;
        x0 = d2;
        goto L_102b44b5;
    }
    ecx = ecx + 1u;
    x0 = d2;
L_102b44cb: ;
    return ecx;
    return eax;
}
