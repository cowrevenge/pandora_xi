/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134ec0 */
#define XI_TYPED
#include "FFwFont_bit_math_small_10134ec0.h"

void FFwFont_bit_math_small(uintptr_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_10134d70_0 *)arg2)->f_0;
    t2 = ((struct o_10134ec0_0 *)arg1)->f_0;
    ((struct o_10134ec0_0 *)arg1)->f_0 = (uint8_t)((uint8_t)(((t1 ^ t2) & 3u) ^ t2));
    t3 = ((struct o_10134d70_0 *)arg2)->f_0;
    ((struct o_10134ec0_0 *)arg1)->f_0 = (uint8_t)((uint8_t)(((((t1 ^ t2) ^ t2) ^ t3) & 3u) ^ t3));
    ((struct o_10134ec0_0 *)arg1)->f_1 = (uint8_t)((struct o_10134d70_0 *)arg2)->f_1;
    ((struct o_10134ec0_0 *)arg1)->f_2 = (uint16_t)((struct o_10134d70_0 *)arg2)->f_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFont_bit_math_small(a0, a1) FFwFont_bit_math_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
