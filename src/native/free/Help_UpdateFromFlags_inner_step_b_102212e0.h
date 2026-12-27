/* Help_UpdateFromFlags_inner_step_b_102212e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Help_UpdateFromFlags_inner_step_b(struct o_102212e0_0 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Help_UpdateFromFlags_inner_step_b(a0, a1, a2) Help_UpdateFromFlags_inner_step_b((struct o_102212e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
