/* script_eval_logical_expression_step_script_stack_push_value_10069cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_eval_logical_expression_step_script_stack_push_value(struct o_10069bb0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_eval_logical_expression_step_script_stack_push_value(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) script_eval_logical_expression_step_script_stack_push_value((struct o_10069bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
