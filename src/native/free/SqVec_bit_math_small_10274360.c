/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274360 */
#define XI_TYPED
#include "SqVec_bit_math_small_10274360.h"

void SqVec_bit_math_small(struct o_10274360_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10274360_v2 *t1;
    t1 = param_1->f_20;
    t1->a_c[(int32_t)((uint32_t)param_2)].f_0 = param_3;
    t1->a_c[(int32_t)((uint32_t)param_2)].f_68 = param_3;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_bit_math_small(a0, a1, a2, a3, a4, a5) SqVec_bit_math_small((struct o_10274360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
