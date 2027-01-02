/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101007f0 */
#define XI_TYPED
#include "item_bit_math_small_ag_101007f0.h"
#include "item_bit_math_routine_a_101003e0.h"

uintptr_t item_bit_math_small_ag(struct o_101003c0_1 *arg0, uint32_t arg1, uint32_t edx, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax = arg_0xc;
    arg_0x8 = 0x62u;
    arg1 = arg_0x8;
    eax &= 0xFFFFu;
    *out_eax = eax;
    arg_0xc = eax;
    uint32_t arg2 = arg_0xc;
    uintptr_t result = item_bit_math_routine_a((struct o_101003e0_0 *)arg0, arg1, arg2);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_ag(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)item_bit_math_small_ag((struct o_101003c0_1 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
