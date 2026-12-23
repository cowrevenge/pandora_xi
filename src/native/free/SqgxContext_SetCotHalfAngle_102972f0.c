/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102972f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_SetCotHalfAngle_102972f0.h"

void SqgxContext_SetCotHalfAngle(uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d1;
    ;

    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(float, 0x10340b70u))))));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (296), (float)((float)d1));
    return;
}
