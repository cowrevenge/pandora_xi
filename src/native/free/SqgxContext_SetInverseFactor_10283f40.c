/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_SetInverseFactor_10283f40.h"

void SqgxContext_SetInverseFactor(float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (20), (uint32_t)((float)d1));
    XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1u);
;
    return;
}
