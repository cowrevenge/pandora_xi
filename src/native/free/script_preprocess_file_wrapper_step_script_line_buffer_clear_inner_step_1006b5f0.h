/* script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step_1006b5f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step(a0, a1, a2) script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
