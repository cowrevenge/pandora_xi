/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GammaRamp_GetChannelSamples_10017100.h"

void GammaRamp_GetChannelSamples(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d4;
    double d6;
    uint32_t t1;
    uint32_t t3;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld16(self + (244));
    d2 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10329e8cu)));
    xi_stf32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)((float)d2));
    t3 = xi_ld16(self + (748));
    arg_0x4 = (uint32_t)(t3);
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329e8cu)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));
    t5 = xi_ld16(self + (1284));
    arg_0x4 = (uint32_t)(t5);
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329e8cu)));
    xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)((float)d6));
    return;
}
