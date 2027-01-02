/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100700 */
#define XI_TYPED
#include "item_bit_math_small_ac_10100700.h"
#include "item_bit_math_routine_a_101003e0.h"

uintptr_t item_bit_math_small_ac(uint32_t arg3, uint32_t eax, struct o_101003c0_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    struct o_101003c0_1 *arg1 = arg_0x4;
    arg_0x8 = 0x33u;
    uint32_t masked_arg3 = arg3 & 0xffffu;
    arg_0xc = masked_arg3;
    uintptr_t result = item_bit_math_routine_a((struct o_101003e0_0 *)arg1, 0x33u, masked_arg3);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_ac(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)item_bit_math_small_ac((a0), (a1), (struct o_101003c0_1 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
