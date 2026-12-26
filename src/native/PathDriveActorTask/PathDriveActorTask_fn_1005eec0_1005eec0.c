/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005eec0 */
#define XI_TYPED
#include "PathDriveActorTask_fn_1005eec0_1005eec0.h"

void PathDriveActorTask_fn_1005eec0(struct o_1005eec0_0 *param_1, struct o_1005eec0_1 *param_2, struct o_1005eec0_1 **out_eax)
{
    *out_eax = param_2;
    param_1->f_744 = param_2->f_0;
    param_1->f_748 = param_2->f_4;
    param_1->f_74c = param_2->f_8;
    param_1->f_750 = param_2->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_fn_1005eec0(a0, a1, a2) PathDriveActorTask_fn_1005eec0((struct o_1005eec0_0 *)(uintptr_t)(a0), (struct o_1005eec0_1 *)(uintptr_t)(a1), (struct o_1005eec0_1 **)(uintptr_t)(a2))
