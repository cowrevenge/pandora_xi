/* CBaseList_FindI_10269bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseList_FindI(uint32_t pnx_entry, struct o_10269eb0_9 **self, uintptr_t arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_FindI(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) CBaseList_FindI(((a0) == 0x10269bdcu ? 1u : (a0) == 0x10269be0u ? 2u : (a0) == 0x10269beau ? 3u : (a0) == 0x10269beeu ? 4u : (a0) == 0x10269bf2u ? 5u : (a0) == 0x10269bf5u ? 6u : (a0) == 0x10269bf9u ? 7u : (a0) == 0x10269bffu ? 8u : 0u), (struct o_10269eb0_9 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
