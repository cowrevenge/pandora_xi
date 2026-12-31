/* script_eval_logical_expression_inner_step_a_10067bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_eval_logical_expression_inner_step_a(struct o_10067bf0_0 *self, struct o_10067b70_1 *arg0, struct o_10001e70_v183 *arg1, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_eval_logical_expression_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a9) script_eval_logical_expression_inner_step_a((struct o_10067bf0_0 *)(uintptr_t)(a0), (struct o_10067b70_1 *)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8))))
#endif
