/* CD3DXFont_dtor_102e7750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXFont_dtor(uint32_t pnx_entry, struct o_102e7750_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_102e7750_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXFont_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CD3DXFont_dtor(((a0) == 0x102e7760u ? 1u : (a0) == 0x102e776du ? 2u : (a0) == 0x102e7774u ? 3u : (a0) == 0x102e777bu ? 4u : (a0) == 0x102e7782u ? 5u : (a0) == 0x102e7788u ? 6u : 0u), (struct o_102e7750_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102e7750_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
