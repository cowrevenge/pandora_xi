/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiArea_GetCharaLightPower_10186f60.h"

uint32_t XiArea_GetCharaLightPower(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (36)));
    return xi_ld32(self + (24));
    return 0u;
}
