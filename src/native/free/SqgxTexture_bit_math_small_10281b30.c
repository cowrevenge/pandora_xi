/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281b30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqgxTexture_bit_math_small_10281b30.h"

uint32_t SqgxTexture_bit_math_small(uint32_t arg1, struct o_100013c0_t3 *arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = *(uint32_t *)(r_1099d608 + XI_BY(0x20, 0x30) + ((int32_t)arg1) * XI_BY(40, 56));
    arg2->f_0 = t1;
    t2 = *(uint32_t *)(r_1099d608 + XI_BY(0x24, 0x34) + ((int32_t)arg1) * XI_BY(40, 56));
    arg3->f_0 = t2;
    *out_edx = (uintptr_t)arg2;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_bit_math_small(a0, a1, a2, a3) SqgxTexture_bit_math_small((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
