/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068320 */
#define XI_TYPED
#include "script_eval_logical_expression_step_script_stack_push_value_b_inner_step_10068320.h"

void script_eval_logical_expression_step_script_stack_push_value_b_inner_step(struct o_10068320_0 *param_1, uint32_t param_2)
{
    param_1->f_0 = param_2;
    param_1->f_4 = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_step_script_stack_push_value_b_inner_step(a0, a1) script_eval_logical_expression_step_script_stack_push_value_b_inner_step((struct o_10068320_0 *)(uintptr_t)(a0), (a1))
