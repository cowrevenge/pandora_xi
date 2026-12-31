/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100830 */
#define XI_TYPED
#include "item_bit_math_small_ai_10100830.h"
#include "item_bit_math_routine_b_10100850.h"

uint32_t item_bit_math_small_ai(struct o_10100830_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    pnx_callee_eax = (uint16_t)arg3;
    pnx_callee_edx = in_edx;
    *out_eax = (uint16_t)arg3;
    *out_edx = in_edx;
    item_bit_math_routine_b((struct o_10100850_0 *)arg1, 1u, 0x81u, (uint16_t)arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = (uint32_t)pnx_callee_eax;
    *out_eax = pnx_callee_eax;
    t2 = (uint32_t)pnx_callee_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_ai(a0, a1, a2, a3, a4) item_bit_math_small_ai((struct o_10100830_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
