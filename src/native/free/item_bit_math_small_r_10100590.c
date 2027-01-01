/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100590 */
#define XI_TYPED
#include "item_bit_math_small_r_10100590.h"

/* not converted yet: item_bit_math_routine_a */
#ifdef XI_JUDGE32
#include "item_bit_math_routine_a_101003e0.h"
#define item_bit_math_routine_a(a0, a1, a2) ((uintptr_t)(uint32_t)(item_bit_math_routine_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t item_bit_math_routine_a(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t item_bit_math_small_r(uint32_t eax, uint32_t edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    struct o_101003c0_1 *arg1;
    uint32_t arg3;
    uintptr_t result;
    arg3 = arg_0xc;
    arg_0x8 = 0x21u;
    arg3 &= 0xFFFFu;
    arg_0xc = arg3;
    arg1 = ((struct o_101003c0_1 *)arg_0x4);
    result = item_bit_math_routine_a((uintptr_t)arg1, 0x21u, arg3);
    arg_0x4 = (uintptr_t)((struct o_101003c0_1 *)arg_0x4);
    arg_0x8 = arg_0x8;
    arg_0xc = arg_0xc;
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

#undef item_bit_math_routine_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_r(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)item_bit_math_small_r((a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
