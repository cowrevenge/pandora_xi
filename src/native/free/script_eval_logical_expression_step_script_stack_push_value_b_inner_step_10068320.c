/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_step_script_stack_push_value_b_inner_step_10068320.h"

uint32_t script_eval_logical_expression_step_script_stack_push_value_b_inner_step(uint32_t *param_1, uint32_t param_2)
{
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u), (uint32_t)(2u));
    return (uint32_t)(uintptr_t)(param_1);
}
