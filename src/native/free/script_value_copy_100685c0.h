/* script_value_copy_100685c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_value_copy(struct o_100685c0_0 *param_1, struct o_100685c0_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_value_copy(a0, a1) script_value_copy((struct o_100685c0_0 *)(uintptr_t)(a0), (struct o_100685c0_1 *)(uintptr_t)(a1))
#endif
