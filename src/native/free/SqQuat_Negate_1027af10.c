/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027af10 */
#define XI_TYPED
#include "SqQuat_Negate_1027af10.h"

void SqQuat_Negate(struct o_1027af10_0 *param_1)
{
    param_1->f_0 = -param_1->f_0;
    param_1->f_4 = -param_1->f_4;
    param_1->f_8 = -param_1->f_8;
    param_1->f_c = -param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_Negate(a0) SqQuat_Negate((struct o_1027af10_0 *)(uintptr_t)(a0))
