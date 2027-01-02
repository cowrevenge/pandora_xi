/* debug_report_error_wrapper_10004020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void debug_report_error_wrapper(struct o_10004020_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uint32_t param_7, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define debug_report_error_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) debug_report_error_wrapper((struct o_10004020_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
