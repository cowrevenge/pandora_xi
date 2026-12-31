/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068340 */
#define XI_TYPED
#include "YmSchedulerTask_interpret_actor_opcode_shared_step_10068340.h"

void YmSchedulerTask_interpret_actor_opcode_shared_step(struct o_10062900_1 *param_1, uintptr_t param_2)
{
    param_1->a_0[0].f_0 = param_2;
    param_1->a_0[0].f_4 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_interpret_actor_opcode_shared_step(a0, a1) YmSchedulerTask_interpret_actor_opcode_shared_step((struct o_10062900_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
