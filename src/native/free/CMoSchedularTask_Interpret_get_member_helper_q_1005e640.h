/* CMoSchedularTask_Interpret_get_member_helper_q_1005e640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSchedularTask_Interpret_get_member_helper_q(struct o_1000b460_v72 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_get_member_helper_q(a0, a1) CMoSchedularTask_Interpret_get_member_helper_q((struct o_1000b460_v72 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
