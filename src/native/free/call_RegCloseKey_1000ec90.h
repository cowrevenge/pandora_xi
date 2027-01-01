/* call_RegCloseKey_1000ec90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t call_RegCloseKey(struct o_100013c0_t3 *self, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_RegCloseKey(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) call_RegCloseKey((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
