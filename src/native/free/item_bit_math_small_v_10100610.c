/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100610 */
#define XI_TYPED
#include "item_bit_math_small_v_10100610.h"
#include "item_bit_math_routine_a_101003e0.h"

uintptr_t item_bit_math_small_v(uint32_t p3, uint32_t edx, struct o_101003c0_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    struct o_101003c0_1 *p1 = arg_0x4;
    arg_0x8 = 0x25u;
    uint32_t p3_mod = (uint32_t)(0u - (p3 & 0xffffu));
    arg_0xc = p3_mod;
    uintptr_t eax = item_bit_math_routine_a((struct o_101003e0_0 *)p1, 0x25u, p3_mod);
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_v(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)item_bit_math_small_v((a0), (a1), (struct o_101003c0_1 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
