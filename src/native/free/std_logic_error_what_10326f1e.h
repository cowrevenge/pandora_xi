/* std_logic_error_what_10326f1e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void std_logic_error_what(struct o_10326f1e_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define std_logic_error_what(a0, a1) std_logic_error_what((struct o_10326f1e_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
