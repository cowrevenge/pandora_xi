/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ac40 */
#define XI_TYPED
#include "KzMotionQueList_set_weight_const_1001ac40.h"

void KzMotionQueList_set_weight_const(struct o_1001ac40_0 *param_1)
{
    param_1->a_0[0].f_10 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_set_weight_const(a0) KzMotionQueList_set_weight_const((struct o_1001ac40_0 *)(uintptr_t)(a0))
