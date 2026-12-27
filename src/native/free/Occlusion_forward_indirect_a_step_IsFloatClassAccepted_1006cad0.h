/* Occlusion_forward_indirect_a_step_IsFloatClassAccepted_1006cad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Occlusion_forward_indirect_a_step_IsFloatClassAccepted(struct o_1000f790_1 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Occlusion_forward_indirect_a_step_IsFloatClassAccepted(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) Occlusion_forward_indirect_a_step_IsFloatClassAccepted((struct o_1000f790_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
