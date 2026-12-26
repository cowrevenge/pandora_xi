/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032e10 */
#define XI_TYPED
#include "KzFQuat_inverse_10032e10.h"

void KzFQuat_inverse(struct o_10032e10_0 *param_1)
{
    param_1->f_0 = -param_1->f_0;
    param_1->f_4 = -param_1->f_4;
    param_1->f_8 = -param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_inverse(a0) KzFQuat_inverse((struct o_10032e10_0 *)(uintptr_t)(a0))
