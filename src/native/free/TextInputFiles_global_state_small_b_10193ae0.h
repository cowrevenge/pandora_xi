/* TextInputFiles_global_state_small_b_10193ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_global_state_small_b(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edi, uint32_t in_edx, struct o_10193ac0_3 *in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_global_state_small_b(a0, a1, a2, a3, a4, a5, a6, a7) TextInputFiles_global_state_small_b((a0), (a1), (a2), (a3), (a4), (struct o_10193ac0_3 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
#endif
