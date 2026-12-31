/* script_value_init_int_10068300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_value_init_int(struct o_10062900_1 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_value_init_int(a0, a1) script_value_init_int((struct o_10062900_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
