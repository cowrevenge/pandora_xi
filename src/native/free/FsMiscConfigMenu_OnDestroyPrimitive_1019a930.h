/* FsMiscConfigMenu_OnDestroyPrimitive_1019a930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsMiscConfigMenu_OnDestroyPrimitive(uint32_t pnx_entry, struct o_1019a930_1 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMiscConfigMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)FsMiscConfigMenu_OnDestroyPrimitive(((a0) == 0x1019a936u ? 1u : (a0) == 0x1019a944u ? 2u : 0u), (struct o_1019a930_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
