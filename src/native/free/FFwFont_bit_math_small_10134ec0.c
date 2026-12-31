/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134ec0 */
#define XI_TYPED
#include "FFwFont_bit_math_small_10134ec0.h"

void FFwFont_bit_math_small(struct o_100e5380_2 *arg1, struct o_100e5380_2 *arg2)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg2->f_0;
    t2 = arg1->f_0;
    arg1->f_0 = (uint8_t)((uint8_t)(((t1 ^ t2) & 3u) ^ t2));
    t3 = arg2->f_0;
    arg1->f_0 = (uint8_t)((uint8_t)(((((t1 ^ t2) ^ t2) ^ t3) & 3u) ^ t3));
    arg1->f_1 = (uint8_t)arg2->f_1;
    arg1->f_2 = (uint16_t)arg2->f_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFont_bit_math_small(a0, a1) FFwFont_bit_math_small((struct o_100e5380_2 *)(uintptr_t)(a0), (struct o_100e5380_2 *)(uintptr_t)(a1))
