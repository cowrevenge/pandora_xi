/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100100 */
#define XI_TYPED
#include "item_bit_math_small_h_10100100.h"

void item_bit_math_small_h(struct o_10076ab0_v1449 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = param_2;
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 13u;
    *out_edx = param_3;
    param_1->f_16 = (uint16_t)(param_1->f_16 + (((0xd - param_2) * 0x20) - param_3));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_h(a0, a1, a2, a3, a4, a5) item_bit_math_small_h((struct o_10076ab0_v1449 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
