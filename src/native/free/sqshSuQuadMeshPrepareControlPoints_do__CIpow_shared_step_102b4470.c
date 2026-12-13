/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

uint32_t sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(uint32_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        ecx = 0u;
        x0 = d1;
        goto L_102b4495;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
    ecx = 0u;
    x0 = d1;
L_102b4483: ;
    d2 = xi_fr(pnx_fcw, x0 + x0);
    if (d2 < (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
        ecx = ecx + 1u;
        x0 = d2;
        goto L_102b4483;
    }
    ecx = ecx + 1u;
    x0 = d2;
L_102b4495: ;
    return ecx;
    return eax;
}
