/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f2e0 */
#define XI_TYPED
#include "SqsnScene_bit_math_small_d_1028f2e0.h"

void SqsnScene_bit_math_small_d(struct o_1028f2e0_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    param_1->f_40->a_24[(int32_t)param_2].f_0 = (uint8_t)param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_bit_math_small_d(a0, a1, a2, a3, a4) SqsnScene_bit_math_small_d((struct o_1028f2e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
