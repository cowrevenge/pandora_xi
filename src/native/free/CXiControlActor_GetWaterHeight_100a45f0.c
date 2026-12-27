/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a45f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_GetWaterHeight_100a45f0.h"

uint32_t CXiControlActor_GetWaterHeight(unsigned char *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(self + (376)));
    return in_eax;
    return 0u;
}
