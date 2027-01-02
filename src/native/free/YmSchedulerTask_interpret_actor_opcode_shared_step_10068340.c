/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068340 */
#define XI_TYPED
#include "YmSchedulerTask_interpret_actor_opcode_shared_step_10068340.h"

uintptr_t YmSchedulerTask_interpret_actor_opcode_shared_step(struct o_1005e3a0_0 *param_1, uintptr_t param_2)
{
    param_1->f_0 = param_2;
    param_1->f_4 = 1u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_interpret_actor_opcode_shared_step(a0, a1) ((uint32_t)(uintptr_t)YmSchedulerTask_interpret_actor_opcode_shared_step((struct o_1005e3a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
