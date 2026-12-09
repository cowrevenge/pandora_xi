/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_get_life_ratio_1004e450.h"

uint32_t YmElem_get_life_ratio(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)xi_ldf32(self + (272)) / (double)xi_ldf32(self + (276))));
    return 0u;
    return 0u;
}
