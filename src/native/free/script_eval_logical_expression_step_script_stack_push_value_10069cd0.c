/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069cd0 */
#define XI_TYPED
#include "script_eval_logical_expression_step_script_stack_push_value_10069cd0.h"
#include "script_stack_push_value_10069d00.h"
#include "script_value_free_owned_string_100683d0.h"

/* not converted yet: script_eval_logical_expression_step_script_stack_push_value_inner_step */
#ifdef XI_JUDGE32
#include "script_eval_logical_expression_step_script_stack_push_value_inner_step_10068380.h"
#define script_eval_logical_expression_step_script_stack_push_value_inner_step(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(script_eval_logical_expression_step_script_stack_push_value_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t script_eval_logical_expression_step_script_stack_push_value_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void script_eval_logical_expression_step_script_stack_push_value(struct o_10069bb0_0 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_10;
    uint32_t l_c;
    struct o_10069bb0_v4 l_8;
    struct o_10069bb0_v4 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    l_c = in_esi;
    l_10 = arg1;
    *out_eax = arg1;
    t1 = ((struct o_10069bb0_v4 *)script_eval_logical_expression_step_script_stack_push_value_inner_step((uintptr_t)(&l_8), arg1, 0u, 0u, 0u, in_edx, in_esi));
    t2 = (uint32_t)(*out_edx);
    l_10 = (uintptr_t)t1;
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(script_stack_push_value((struct o_10069d00_0 *)self, t1, (*out_edx)), 0u));
    t4 = (uint32_t)(*out_edx);
    (script_value_free_owned_string((uintptr_t)(&l_8), 0u, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_step_script_stack_push_value(a0, a1, a2, a3, a4, a5, a6) script_eval_logical_expression_step_script_stack_push_value((struct o_10069bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
