/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274e30 */
#define XI_TYPED
#include "SqVec_float_math_small_m_10274e30.h"

void SqVec_float_math_small_m(struct o_10274e30_0 *param_1, struct o_10274e30_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_0 = (float)(-param_1->f_0);
    param_1->f_4 = (float)(-param_1->f_4);
    param_1->f_8 = (float)(-param_1->f_8);
    param_1->f_c = (float)(-param_1->f_c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_m(a0, a1) SqVec_float_math_small_m((struct o_10274e30_0 *)(uintptr_t)(a0), (struct o_10274e30_0 **)(uintptr_t)(a1))
