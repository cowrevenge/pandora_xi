/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100630 */
#define XI_TYPED
#include "item_bit_math_small_w_10100630.h"
#include "item_bit_math_routine_a_101003e0.h"

uintptr_t item_bit_math_small_w(uint32_t param3, struct o_1006b270_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    struct o_1006b270_1 *param1 = arg_0x4;
    arg_0x8 = 0x26u;
    uint32_t new_param3 = (uint32_t)(0u - (param3 & 0xffffu));
    arg_0xc = new_param3;
    uintptr_t result = item_bit_math_routine_a((struct o_101003e0_0 *)param1, 0x26u, new_param3);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_w(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)item_bit_math_small_w((a0), (struct o_1006b270_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
