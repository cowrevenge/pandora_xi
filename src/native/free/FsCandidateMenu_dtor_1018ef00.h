/* FsCandidateMenu_dtor_1018ef00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCandidateMenu_dtor_1018ef00(uintptr_t in_eax, struct o_1018ef00_1 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateMenu_dtor_1018ef00(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsCandidateMenu_dtor_1018ef00((uintptr_t)(uintptr_t)(a0), (struct o_1018ef00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
