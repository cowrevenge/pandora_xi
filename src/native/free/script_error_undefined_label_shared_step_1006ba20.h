/* script_error_undefined_label_shared_step_1006ba20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_error_undefined_label_shared_step(struct o_10067310_pnx_callee_ecx *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_error_undefined_label_shared_step(a0) script_error_undefined_label_shared_step((struct o_10067310_pnx_callee_ecx *)(uintptr_t)(a0))
#endif
