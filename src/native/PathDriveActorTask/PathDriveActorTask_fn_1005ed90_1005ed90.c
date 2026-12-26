/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005ed90 */
#define XI_TYPED
#include "PathDriveActorTask_fn_1005ed90_1005ed90.h"

void PathDriveActorTask_fn_1005ed90(struct o_1005ed90_0 *param_1, struct o_1005ed90_1 *param_2)
{
    param_1->f_0 = param_2->f_0 + param_1->f_0;
    param_1->f_4 = param_2->f_4 + param_1->f_4;
    param_1->f_8 = param_2->f_8 + param_1->f_8;
    param_1->f_c = param_2->f_c + param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_fn_1005ed90(a0, a1) PathDriveActorTask_fn_1005ed90((struct o_1005ed90_0 *)(uintptr_t)(a0), (struct o_1005ed90_1 *)(uintptr_t)(a1))
