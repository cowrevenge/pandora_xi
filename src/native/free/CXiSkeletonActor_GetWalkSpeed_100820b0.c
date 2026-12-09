/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100820b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetWalkSpeed_100820b0.h"

uint32_t CXiSkeletonActor_GetWalkSpeed(unsigned char *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)xi_ldf32(self + (152)) * (double)(XI_GLOBAL(uint32_t, 0x1032a84cu))));
    return in_eax;
    return 0u;
}
