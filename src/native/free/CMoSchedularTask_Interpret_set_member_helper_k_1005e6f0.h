/* CMoSchedularTask_Interpret_set_member_helper_k_1005e6f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSchedularTask_Interpret_set_member_helper_k(struct o_1005e6f0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_set_member_helper_k(a0, a1, a2) CMoSchedularTask_Interpret_set_member_helper_k((struct o_1005e6f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
