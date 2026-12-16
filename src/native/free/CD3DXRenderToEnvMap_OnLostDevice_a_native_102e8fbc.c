/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8fbc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_OnLostDevice_a_native_102e8fbc.h"

uint32_t CD3DXRenderToEnvMap_OnLostDevice_a_native(unsigned char *self, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    ;

    d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(self + (0)));
    xi_stf32(self + (0), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(self + (4)));
    xi_stf32(self + (4), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(self + (8)));
    xi_stf32(self + (8), (float)((float)d3));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
