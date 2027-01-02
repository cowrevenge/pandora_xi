/* CMoSchedularTask_Interpret_inner_step_i_1005e330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSchedularTask_Interpret_inner_step_i(struct o_10057fb0_v31274 *param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_inner_step_i(a0, a1, a2) CMoSchedularTask_Interpret_inner_step_i((struct o_10057fb0_v31274 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
