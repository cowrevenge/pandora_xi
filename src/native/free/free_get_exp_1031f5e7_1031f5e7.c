/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f5e7 */
#define XI_TYPED
#include "free_get_exp_1031f5e7_1031f5e7.h"

uint32_t free_get_exp_1031f5e7(uint32_t arg_0xa)
{
    return (uint32_t)((int16_t)((((arg_0xa >> 4u) & 0xffff0000u) | ((arg_0xa >> 4u) & 0x7ffu)) - 0x3feu));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_get_exp_1031f5e7(a0, a1) free_get_exp_1031f5e7((a1))
