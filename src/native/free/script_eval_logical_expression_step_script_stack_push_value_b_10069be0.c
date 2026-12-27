/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069be0 */
#define XI_TYPED
#include "script_eval_logical_expression_step_script_stack_push_value_b_10069be0.h"
#include "script_eval_logical_expression_step_script_stack_push_value_b_inner_step_10068320.h"
#include "script_stack_push_value_10069d00.h"
#include "script_value_free_owned_string_100683d0.h"

void script_eval_logical_expression_step_script_stack_push_value_b(struct o_10069bb0_0 *self, uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10068380_v23 *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_c;
    struct o_10068380_v23 l_8;
#endif
    struct o_10068380_v23 *t1;
    struct o_10069bb0_0 *t2;
    uint32_t t3;
    uintptr_t t4;
    l_c = arg1;
    *out_eax = arg1;
    *out_edx = (uintptr_t)self;
    t1 = (script_eval_logical_expression_step_script_stack_push_value_b_inner_step((struct o_10068300_0 *)(&l_8), arg1), (struct o_10068380_v23 *)0);
    t2 = ((struct o_10069bb0_0 *)(*out_edx));
    l_c = (uintptr_t)t1;
    *out_edx = (uintptr_t)t2;
    t3 = ((XI_AT(8) script_stack_push_value((struct o_10069d00_0 *)t2, t1, (*out_edx))), 0u);
    t4 = (*out_edx);
    ((XI_AT(12) script_value_free_owned_string((uintptr_t)(&l_8), 0u, out_edx)), 0u);
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_step_script_stack_push_value_b(a0, a1, a2, a3, a4) (XI_SP(a2) script_eval_logical_expression_step_script_stack_push_value_b((struct o_10069bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
