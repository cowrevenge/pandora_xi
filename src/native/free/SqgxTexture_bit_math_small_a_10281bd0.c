/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281bd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqgxTexture_bit_math_small_a_10281bd0.h"

void SqgxTexture_bit_math_small_a(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    *(uintptr_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)((uint32_t)(param_1 * 10))) * XI_BY(4, 8)) = param_2;
    *(uintptr_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)((uint32_t)(param_1 * 10))) * XI_BY(4, 8)) = param_3;
    return;
}
