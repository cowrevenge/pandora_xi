/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100610 */
#define XI_TYPED
#include "item_bit_math_small_v_10100610.h"

/* not converted yet: item_bit_math_routine_a */
#ifdef XI_JUDGE32
#include "item_bit_math_routine_a_101003e0.h"
#define item_bit_math_routine_a(a0, a1, a2) (item_bit_math_routine_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void item_bit_math_routine_a(uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t item_bit_math_small_v(uint32_t p3, uint32_t edx, struct o_1006b270_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    struct o_1006b270_1 *p1 = arg_0x4;
    arg_0x8 = 0x25u;
    uint32_t p3_mod = (uint32_t)(0u - (p3 & 0xffffu));
    arg_0xc = p3_mod;
    uint32_t eax = (item_bit_math_routine_a((uintptr_t)p1, 0x25u, p3_mod), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_v(a0, a1, a2, a3, a4, a5, a6) item_bit_math_small_v((a0), (a1), (struct o_1006b270_1 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
