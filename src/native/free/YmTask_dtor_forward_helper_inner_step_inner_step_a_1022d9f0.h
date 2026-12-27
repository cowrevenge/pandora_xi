/* YmTask_dtor_forward_helper_inner_step_inner_step_a_1022d9f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmTask_dtor_forward_helper_inner_step_inner_step_a(uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_dtor_forward_helper_inner_step_inner_step_a(a0, a1, a2, a3, a4) (XI_SP(a1) YmTask_dtor_forward_helper_inner_step_inner_step_a((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
