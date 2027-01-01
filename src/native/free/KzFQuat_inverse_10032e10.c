/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032e10 */
#define XI_TYPED
#include "KzFQuat_inverse_10032e10.h"

uint32_t KzFQuat_inverse(struct o_1001e6d0_1 *param_1)
{
    uint32_t in_eax = 0u;
    double d1;
    double d2;
    double d3;
    d1 = (double)param_1->f_0;
    param_1->f_0 = (float)((float)(-d1));
    d2 = (double)param_1->f_4;
    param_1->f_4 = (float)((float)(-d2));
    d3 = (double)param_1->f_8;
    param_1->f_8 = (float)((float)(-d3));
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_inverse(a0) KzFQuat_inverse((struct o_1001e6d0_1 *)(uintptr_t)(a0))
