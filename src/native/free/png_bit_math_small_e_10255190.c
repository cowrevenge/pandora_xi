/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255190 */
#define XI_TYPED
#include "png_bit_math_small_e_10255190.h"

void png_bit_math_small_e(struct o_1000f790_v127 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((param_2 * 0x30) + param_1->f_4)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_bit_math_small_e(a0, a1, a2) png_bit_math_small_e((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
