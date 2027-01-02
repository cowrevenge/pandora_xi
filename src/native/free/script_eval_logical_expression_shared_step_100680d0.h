/* script_eval_logical_expression_shared_step_100680d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t script_eval_logical_expression_shared_step(uintptr_t self, uintptr_t arg1, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_eval_logical_expression_shared_step(a0, a1, a2) script_eval_logical_expression_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
#endif
