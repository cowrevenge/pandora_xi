/* Mdl_global_state_routine_b_1026f6f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_global_state_routine_b(uint32_t param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, struct o_100013c0_t3 *param_4, struct o_100013c0_t3 *param_5, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_global_state_routine_b(a0, a1, a2, a3, a4, a5, a6) Mdl_global_state_routine_b((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
