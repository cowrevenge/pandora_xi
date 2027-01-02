/* CMoSchedularTask_Interpret_get_member_helper_f_1005e2a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSchedularTask_Interpret_get_member_helper_f(struct o_1003ebf0_v275 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_get_member_helper_f(a0, a1) CMoSchedularTask_Interpret_get_member_helper_f((struct o_1003ebf0_v275 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
