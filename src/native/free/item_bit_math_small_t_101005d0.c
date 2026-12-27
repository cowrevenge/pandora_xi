/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101005d0 */
#define XI_TYPED
#include "item_bit_math_small_t_101005d0.h"

/* not converted yet: item_bit_math_routine_a */
#ifdef XI_JUDGE32
#include "item_bit_math_routine_a_101003e0.h"
#define item_bit_math_routine_a(a0, a1, a2) (item_bit_math_routine_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void item_bit_math_routine_a(uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t item_bit_math_small_t(uint32_t edx, struct o_1006b270_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    struct o_1006b270_1 *p1 = arg_0x4;
    uint32_t p3 = arg_0xc & 0xffffu;
    arg_0x8 = 0x23u;
    arg_0xc = p3;
    uint32_t result = (item_bit_math_routine_a((uintptr_t)p1, 0x23u, p3), 0u);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_t(a0, a1, a2, a3, a4, a5) item_bit_math_small_t((a0), (struct o_1006b270_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
