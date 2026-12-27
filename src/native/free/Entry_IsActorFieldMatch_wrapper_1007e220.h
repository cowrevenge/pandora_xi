/* Entry_IsActorFieldMatch_wrapper_1007e220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Entry_IsActorFieldMatch_wrapper(uint32_t *param_1, struct o_1007e220_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Entry_IsActorFieldMatch_wrapper(a0, a1, a2, a3, a4) Entry_IsActorFieldMatch_wrapper((uint32_t *)(uintptr_t)(a0), (struct o_1007e220_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
