/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100154f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_global_state_small_b_100154f0.h"

uint32_t YmDB_global_state_small_b(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;

    d1 = xi_fr(pnx_fcw, atan2((XI_GLOBAL(double, 0x10329d40u)), (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (756))));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d1 + d1));
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104568fcu)));
    return 0u;
}
