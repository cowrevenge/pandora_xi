/* Occlusion_IsFloatClassAccepted_wrapper_1006ca90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Occlusion_IsFloatClassAccepted_wrapper(struct o_1004e8d0_v12751 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Occlusion_IsFloatClassAccepted_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) Occlusion_IsFloatClassAccepted_wrapper((struct o_1004e8d0_v12751 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
