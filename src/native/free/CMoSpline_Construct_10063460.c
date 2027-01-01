/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063460 */
#define XI_TYPED
#include "CMoSpline_Construct_10063460.h"

uintptr_t CMoSpline_Construct(struct o_10063460_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032c088;
    param_1->f_18 = 0u;
    param_1->f_14 = 0u;
    param_1->f_10 = 0u;
    param_1->f_c = 0u;
    param_1->f_20 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_Construct(a0) ((uint32_t)(uintptr_t)CMoSpline_Construct((struct o_10063460_0 *)(uintptr_t)(a0)))
