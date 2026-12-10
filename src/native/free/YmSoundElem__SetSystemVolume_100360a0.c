/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100360a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem__SetSystemVolume_100360a0.h"

void YmSoundElem__SetSystemVolume(float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103516fcu)) * (double)(XI_GLOBAL(uint32_t, 0x103516f8u))) * (double)arg_0x4);
    XI_GLOBAL(uint32_t, 0x10351700u) = (float)d1;
;
    return;
}
