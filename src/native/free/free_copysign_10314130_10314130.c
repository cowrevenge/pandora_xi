/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10314130 */
#define XI_TYPED
#include "free_copysign_10314130_10314130.h"

uint32_t free_copysign_10314130(uint32_t arg4, uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = ((arg4 ^ arg2) & 0x7fffffffu) ^ arg4;
    xi_fpush(pnx_st, pnx_top, cow_bits2d(arg1, t1));
    return t1;
    return 0u;
}
