/* CMoD3aElem_DrawSegment_1003eb30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoD3aElem_DrawSegment(uint32_t pnx_entry, struct o_1003eb30_1 *self, struct o_1003eb30_2 *in_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoD3aElem_DrawSegment(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoD3aElem_DrawSegment(((a0) == 0x1003eb3au ? 1u : (a0) == 0x1003eb3eu ? 2u : (a0) == 0x1003eb42u ? 3u : (a0) == 0x1003eb44u ? 4u : (a0) == 0x1003eb58u ? 5u : 0u), (struct o_1003eb30_1 *)(uintptr_t)(a1), (struct o_1003eb30_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
