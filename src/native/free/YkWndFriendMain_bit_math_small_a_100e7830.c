/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7830 */
#define XI_TYPED
#include "YkWndFriendMain_bit_math_small_a_100e7830.h"

void YkWndFriendMain_bit_math_small_a(struct o_100e7830_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((param_1->f_8 >> 0x11) & 0xffffff07) | (param_1->f_c << 0xf))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_bit_math_small_a(a0, a1) YkWndFriendMain_bit_math_small_a((struct o_100e7830_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
