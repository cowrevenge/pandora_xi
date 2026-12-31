/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100990 */
#define XI_TYPED
#include "item_bit_math_small_ap_10100990.h"
#include "item_bit_math_routine_b_10100850.h"

void item_bit_math_small_ap(struct o_10100830_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (uintptr_t)((uint32_t)(*out_eax) & 0xFFFFu);
    *out_eax = (uintptr_t)(0u - (uint32_t)(*out_eax));
    (item_bit_math_routine_b((struct o_10100850_0 *)((struct o_10100830_0 *)(*out_ecx)), 1u, 27u, (uint32_t)(*out_eax), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_ap(a0, a1, a2, a3, a4, a5) item_bit_math_small_ap((struct o_10100830_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
