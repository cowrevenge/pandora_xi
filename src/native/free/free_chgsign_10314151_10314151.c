/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314151.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_chgsign_10314151_10314151.h"

uint32_t free_chgsign_10314151(uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t t1;

    t1 = ((~arg2 ^ arg2) & 0x7fffffffu) ^ ~arg2;
    xi_fpush(pnx_st, pnx_top, cow_bits2d(arg1, t1));
    return ~arg2;
    return 0u;
}
