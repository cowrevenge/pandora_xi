/* script_eval_logical_expression_step_script_stack_push_value_inner_step_10068380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100556e0_1 *script_eval_logical_expression_step_script_stack_push_value_inner_step(struct o_10062900_1 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_eval_logical_expression_step_script_stack_push_value_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) script_eval_logical_expression_step_script_stack_push_value_inner_step((struct o_10062900_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
#endif
