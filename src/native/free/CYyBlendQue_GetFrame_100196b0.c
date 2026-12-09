/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100196b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyBlendQue_GetFrame_100196b0.h"

uint32_t CYyBlendQue_GetFrame(unsigned char *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(self + (44)));
    return in_eax;
    return 0u;
}
