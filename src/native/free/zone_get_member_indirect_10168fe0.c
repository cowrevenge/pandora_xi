/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10168fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_get_member_indirect_10168fe0.h"

uint32_t zone_get_member_indirect(unsigned char *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(self + (106756)));
    return in_eax;
    return 0u;
}
