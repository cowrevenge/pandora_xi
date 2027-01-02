/* script_eval_logical_expression_shared_step_a_100660a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_eval_logical_expression_shared_step_a(uintptr_t self, struct o_100660a0_1 *arg1, struct o_100642b0_3 *arg2, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_eval_logical_expression_shared_step_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)script_eval_logical_expression_shared_step_a((uintptr_t)(uintptr_t)(a0), (struct o_100660a0_1 *)(uintptr_t)(a1), (struct o_100642b0_3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
