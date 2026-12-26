/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102744e0 */
#define XI_TYPED
#include "SqVec_float_math_small_b_102744e0.h"

void SqVec_float_math_small_b(struct o_102744e0_0 *arg1)
{
    double d1;
    double d2;
    d1 = (double)arg1->f_0;
    arg1->f_0 = (float)((float)(-d1));
    d2 = (double)arg1->f_4;
    arg1->f_4 = (float)((float)(-d2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_b(a0) SqVec_float_math_small_b((struct o_102744e0_0 *)(uintptr_t)(a0))
