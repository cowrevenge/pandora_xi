/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_GetWinCoefficient640_10160210.h"

void CTkMenuMng_GetWinCoefficient640(unsigned char *self, uint32_t arg2, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d4;
    uint32_t t1;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)(int16_t)xi_ld16(self + (128));
    d2 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10329cf0u)));
    xi_stf32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)((float)d2));
    t3 = (uint32_t)(int16_t)xi_ld16(self + (130));
    arg_0x4 = (uint32_t)(t3);
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1033530cu)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));
    return;
}
