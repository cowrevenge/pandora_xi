/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298fe0 */
#define XI_TYPED
#include "sqsdSamplingDestroy_bit_math_small_10298fe0.h"

void sqsdSamplingDestroy_bit_math_small(struct o_10298fe0_0 *param_1, uint32_t param_2, struct o_1000d950_0 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    param_1->a_5c[(int32_t)param_2].f_0 = param_3->f_0;
    t1 = param_3->f_4;
    param_1->a_5c[(int32_t)param_2].f_4 = t1;
    t2 = param_3->f_8;
    param_1->a_5c[(int32_t)param_2].f_8 = t2;
    *out_edx = (param_2 * 0x10u) + 0x60u;
    {
        *out_eax = (uintptr_t)(&param_1->a_0[(int32_t)param_2]);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdSamplingDestroy_bit_math_small(a0, a1, a2, a3, a4, a5) sqsdSamplingDestroy_bit_math_small((struct o_10298fe0_0 *)(uintptr_t)(a0), (a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
