/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_SetInverseFactor_10283f40.h"

void SqgxContext_SetInverseFactor(uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d1;
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (20), (float)((float)d1));
    XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1u);
;
    return;
}
