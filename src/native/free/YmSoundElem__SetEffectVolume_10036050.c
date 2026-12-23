/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem__SetEffectVolume_10036050.h"

void YmSoundElem__SetEffectVolume(uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d1;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103516fcu)) * (double)(XI_GLOBAL(float, 0x103516f8u))) * (double)arg_0x4);
    XI_GLOBAL(float, 0x10351704u) = (float)d1;
;
    return;
}
