/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274d20 */
#define XI_TYPED
#include "SqVec_bit_math_small_a_10274d20.h"

void SqVec_bit_math_small_a(struct o_1000f790_1 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_bit_math_small_a(a0, a1, a2) SqVec_bit_math_small_a((struct o_1000f790_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
