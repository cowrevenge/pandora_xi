/* YkWndItem_OnDestroy_101f2300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndItem_OnDestroy(uint32_t pnx_entry, struct o_101f2300_1 *self, uint32_t in_esi, struct o_101f2300_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItem_OnDestroy(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItem_OnDestroy(((a0) == 0x101f230du ? 1u : (a0) == 0x101f2316u ? 2u : 0u), (struct o_101f2300_1 *)(uintptr_t)(a1), (a2), (struct o_101f2300_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
