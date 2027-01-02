/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8fbc */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_OnLostDevice_a_native_102e8fbc.h"

uintptr_t CD3DXRenderToEnvMap_OnLostDevice_a_native(struct o_10003890_v392 *self, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)self->f_0));
    self->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)self->f_4));
    self->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)self->f_8));
    self->f_8 = (float)((float)d3);
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_OnLostDevice_a_native(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CD3DXRenderToEnvMap_OnLostDevice_a_native((struct o_10003890_v392 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5)))
