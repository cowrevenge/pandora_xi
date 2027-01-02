/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100180 */
#define XI_TYPED
#include "item_bit_math_small_k_10100180.h"

void item_bit_math_small_k(struct o_100ff2f0_v370 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_ecx = param_2;
    *out_eax = (uintptr_t)param_1;
    *out_edx = 21u;
    *out_esi = (uint32_t)(*out_edx);
    param_1->f_14 = (uint16_t)(param_1->f_14 + (((0x15 - param_2) * 0x20) - param_3));
    param_1->f_16 = (uint16_t)((param_1->f_16 + ((param_2 + (-0x15)) * 0x20)) + param_3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_k(a0, a1, a2, a3, a4, a5, a6) item_bit_math_small_k((struct o_100ff2f0_v370 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
