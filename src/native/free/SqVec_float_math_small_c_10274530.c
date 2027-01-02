/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274530 */
#define XI_TYPED
#include "SqVec_float_math_small_c_10274530.h"

void SqVec_float_math_small_c(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2, float param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    double d1;
    double d2;
    d1 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_4));
    param_1->f_4 = (float)((float)d2);
    {
        *out_eax = (uintptr_t)param_2;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_c(a0, a1, a2, a3, a4) SqVec_float_math_small_c((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
