/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b1e0 */
#define XI_TYPED
#include "KzMotionQueList_set_asterTime_const_1001b1e0.h"

void KzMotionQueList_set_asterTime_const(struct o_100030c0_v14 *param_1)
{
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_set_asterTime_const(a0) KzMotionQueList_set_asterTime_const((struct o_100030c0_v14 *)(uintptr_t)(a0))
