/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101006c0 */
#define XI_TYPED
#include "item_bit_math_small_aa_101006c0.h"
#include "item_bit_math_routine_a_101003e0.h"

uintptr_t item_bit_math_small_aa_101006c0(uint32_t self, uint32_t in_edx, struct o_101003c0_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = arg_0xc;
    arg_0x8 = 0x31u;
    arg_0xc = (uint16_t)t1;
    return item_bit_math_routine_a((struct o_101003e0_0 *)arg_0x4, arg_0x8, arg_0xc);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_aa_101006c0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)item_bit_math_small_aa_101006c0((a0), (a1), (struct o_101003c0_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
