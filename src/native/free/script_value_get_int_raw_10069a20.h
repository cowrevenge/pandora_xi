/* script_value_get_int_raw_10069a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_value_get_int_raw(struct o_10069a20_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_value_get_int_raw(a0, a1) script_value_get_int_raw((struct o_10069a20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
