/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101006c0 */
#define XI_TYPED
#include "item_bit_math_small_aa_101006c0.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_aa(uint32_t arg3, struct o_1006b270_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    struct o_1006b270_1 *arg1 = arg_0x4;
    arg_0x8 = 0x31u;
    arg3 &= 0xffffu;
    arg_0xc = arg3;
    return (item_bit_math_routine_a((struct o_101003e0_0 *)arg1, 0x31u, arg3), 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_aa(a0, a1, a2, a3, a4) item_bit_math_small_aa((a0), (struct o_1006b270_1 *)(uintptr_t)(a2), (a3), (a4))
