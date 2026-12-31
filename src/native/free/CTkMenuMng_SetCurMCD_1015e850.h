/* CTkMenuMng_SetCurMCD_1015e850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_SetCurMCD(struct o_1015e850_0 *self, struct o_1015e850_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_SetCurMCD(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMenuMng_SetCurMCD((struct o_1015e850_0 *)(uintptr_t)(a0), (struct o_1015e850_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
