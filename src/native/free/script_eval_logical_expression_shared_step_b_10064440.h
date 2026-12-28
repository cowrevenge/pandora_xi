/* script_eval_logical_expression_shared_step_b_10064440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_eval_logical_expression_shared_step_b(uintptr_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_eval_logical_expression_shared_step_b(a0, a1) script_eval_logical_expression_shared_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
