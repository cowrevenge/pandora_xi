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
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100556e0_1 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100556e0_1 l_8;
#endif
    uintptr_t t1;
    struct o_10069bb0_0 *t2;
    uint32_t t3;
    uintptr_t t4;
    l_c.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = (uintptr_t)self;
    t1 = script_eval_logical_expression_step_script_stack_push_value_b_inner_step((struct o_1005e3a0_0 *)(&l_8), arg1);
    t2 = ((struct o_10069bb0_0 *)(*out_edx));
    l_c.f_0 = t1;
    *out_edx = (uintptr_t)t2;
    t3 = (uint32_t)(XI_AT(-16) script_stack_push_value((struct o_10069d00_0 *)t2, t1, (*out_edx)));
    t4 = (*out_edx);
    {
        *out_edx = t4;
        (XI_AT(-12) script_value_free_owned_string((uintptr_t)(&l_8), (*out_eax), out_edx));
    }
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_step_script_stack_push_value_b(a0, a1, a2, a3, a4) (XI_SP(a2) script_eval_logical_expression_step_script_stack_push_value_b((struct o_10069bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
