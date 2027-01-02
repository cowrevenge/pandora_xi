/* FsCandidateMenu_ctor_1018ee40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCandidateMenu_ctor(struct o_1018ee40_0 *param_1, struct o_1018ee40_1 *param_2, struct o_1018ef30_v58 **param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateMenu_ctor(a0, a1, a2, a3, a4, a5, a6, a7) FsCandidateMenu_ctor((struct o_1018ee40_0 *)(uintptr_t)(a0), (struct o_1018ee40_1 *)(uintptr_t)(a1), (struct o_1018ef30_v58 **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
