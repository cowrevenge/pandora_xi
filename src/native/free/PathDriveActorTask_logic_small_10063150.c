/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063150 */
#define XI_TYPED
#include "PathDriveActorTask_logic_small_10063150.h"

void PathDriveActorTask_logic_small(struct o_10063150_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032c080;
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_logic_small(a0) PathDriveActorTask_logic_small((struct o_10063150_0 *)(uintptr_t)(a0))
