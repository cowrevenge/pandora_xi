/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101006c0 */
#define XI_TYPED
#include "item_bit_math_small_aa_101006c0.h"

/* not converted yet: item_bit_math_routine_a */
#ifdef XI_JUDGE32
#include "item_bit_math_routine_a_101003e0.h"
#define item_bit_math_routine_a(a0, a1, a2) ((uintptr_t)(uint32_t)(item_bit_math_routine_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t item_bit_math_routine_a(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t item_bit_math_small_aa(uint32_t arg3, struct o_101003c0_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uint32_t t1;
    t1 = arg3;
    arg_0x8 = 0x31u;
    arg3 = (uint16_t)t1;
    return item_bit_math_routine_a((uintptr_t)arg_0x4, arg_0x8, arg3);
}

#undef item_bit_math_routine_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_aa(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)item_bit_math_small_aa((a0), (struct o_101003c0_1 *)(uintptr_t)(a2), (a3), (a4)))
