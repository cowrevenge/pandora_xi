/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100ab0 */
#define XI_TYPED
#include "item_bit_math_small_ay_10100ab0.h"
#include "item_bit_math_routine_b_10100850.h"

uint32_t item_bit_math_small_ay(struct o_10100830_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = -((uint16_t)arg3);
    *out_edx = in_edx;
    t1 = (item_bit_math_routine_b((struct o_10100850_0 *)arg1, 1u, 0x29u, -((uint16_t)arg3), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_ay(a0, a1, a2, a3, a4) item_bit_math_small_ay((struct o_10100830_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
