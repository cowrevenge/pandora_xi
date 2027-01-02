/* script_eval_logical_expression_step_script_value_set_string_10067d90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_eval_logical_expression_step_script_value_set_string(uintptr_t self, uint32_t in_df, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_eval_logical_expression_step_script_value_set_string(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) script_eval_logical_expression_step_script_value_set_string((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
#endif
