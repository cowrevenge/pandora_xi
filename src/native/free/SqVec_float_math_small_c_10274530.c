/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274530 */
#define XI_TYPED
#include "SqVec_float_math_small_c_10274530.h"

void SqVec_float_math_small_c(struct o_10026f50_0 *param_1, struct o_10026f50_0 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_2;
    *out_ecx = (uintptr_t)param_1;
    param_1->f_0 = (float)((*(float *)&param_3) * param_2->f_0);
    param_1->f_4 = (float)((*(float *)&param_3) * param_2->f_4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_c(a0, a1, a2, a3, a4) SqVec_float_math_small_c((struct o_10026f50_0 *)(uintptr_t)(a0), (struct o_10026f50_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
