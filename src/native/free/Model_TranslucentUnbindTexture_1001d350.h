/* Model_TranslucentUnbindTexture_1001d350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Model_TranslucentUnbindTexture(struct o_1001d350_0 *self, uintptr_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Model_TranslucentUnbindTexture(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) Model_TranslucentUnbindTexture((struct o_1001d350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
