/* XiTextInputContext_getDisplayStringLen_101c6060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiTextInputContext_getDisplayStringLen(uint32_t pnx_entry, struct o_101c6060_1 *self, uintptr_t in_esi, struct o_101c6060_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputContext_getDisplayStringLen(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiTextInputContext_getDisplayStringLen(((a0) == 0x101c606du ? 1u : (a0) == 0x101c6084u ? 2u : (a0) == 0x101c608au ? 3u : 0u), (struct o_101c6060_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101c6060_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
