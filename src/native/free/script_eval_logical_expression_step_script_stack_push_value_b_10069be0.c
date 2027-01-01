/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069be0 */
#define XI_TYPED
#include "script_eval_logical_expression_step_script_stack_push_value_b_10069be0.h"
#include "script_stack_push_value_10069d00.h"

/* not converted yet: script_eval_logical_expression_step_script_stack_push_value_b_inner_step */
#ifdef XI_JUDGE32
#include "script_eval_logical_expression_step_script_stack_push_value_b_inner_step_10068320.h"
#define script_eval_logical_expression_step_script_stack_push_value_b_inner_step(a0, a1) ((uintptr_t)(uint32_t)(script_eval_logical_expression_step_script_stack_push_value_b_inner_step)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t script_eval_logical_expression_step_script_stack_push_value_b_inner_step(uintptr_t, uintptr_t);
#endif
/* not converted yet: script_value_free_owned_string */
#ifdef XI_JUDGE32
#include "script_value_free_owned_string_100683d0.h"
#ifdef XI_STACK
#define script_value_free_owned_string(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(script_value_free_owned_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define script_value_free_owned_string(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(script_value_free_owned_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t script_value_free_owned_string(uintptr_t, uintptr_t, uintptr_t *);
#define script_value_free_owned_string(sp, ...) (script_value_free_owned_string)(__VA_ARGS__)
#endif
void script_eval_logical_expression_step_script_stack_push_value_b(struct o_10069bb0_0 *self, uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100556e0_1 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_100556e0_1 l_8;
#endif
    struct o_100556e0_1 *t1;
    struct o_10069bb0_0 *t2;
    uint32_t t3;
    uintptr_t t4;
    l_c.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = (uintptr_t)self;
    t1 = ((struct o_100556e0_1 *)script_eval_logical_expression_step_script_stack_push_value_b_inner_step((uintptr_t)(&l_8), arg1));
    t2 = ((struct o_10069bb0_0 *)(*out_edx));
    l_c.f_0 = (uintptr_t)t1;
    *out_edx = (uintptr_t)t2;
    t3 = (XI_AT(-16) script_stack_push_value((struct o_10069d00_0 *)t2, t1, (*out_edx)));
    t4 = (*out_edx);
    {
        *out_edx = t4;
        script_value_free_owned_string(-12, (uintptr_t)(&l_8), (*out_eax), out_edx);
    }
    return;
}

#undef script_eval_logical_expression_step_script_stack_push_value_b_inner_step
#undef script_value_free_owned_string
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_step_script_stack_push_value_b(a0, a1, a2, a3, a4) (XI_SP(a2) script_eval_logical_expression_step_script_stack_push_value_b((struct o_10069bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
