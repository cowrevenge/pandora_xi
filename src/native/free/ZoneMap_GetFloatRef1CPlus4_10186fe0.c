/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_GetFloatRef1CPlus4_10186fe0.h"

uint32_t ZoneMap_GetFloatRef1CPlus4(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (4)));
    return xi_ld32(self + (28));
    return 0u;
}
