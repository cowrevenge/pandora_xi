/* JkJobChangeKind_OnInitialUpdatePrimitive_1024c9b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void JkJobChangeKind_OnInitialUpdatePrimitive(struct o_1024c9b0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JkJobChangeKind_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) JkJobChangeKind_OnInitialUpdatePrimitive((struct o_1024c9b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
