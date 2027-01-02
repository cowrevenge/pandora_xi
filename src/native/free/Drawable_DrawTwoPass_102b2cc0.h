/* Drawable_DrawTwoPass_102b2cc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Drawable_DrawTwoPass(uint32_t pnx_entry, struct o_102b2cc0_1 *arg1, struct o_10288e80_v346 **arg2, uintptr_t in_edi, uintptr_t in_esi, struct o_101ee7b0_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Drawable_DrawTwoPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) Drawable_DrawTwoPass(((a0) == 0x102b2cd4u ? 1u : (a0) == 0x102b2ce8u ? 2u : (a0) == 0x102b2d80u ? 3u : (a0) == 0x102b2d99u ? 4u : (a0) == 0x102b2da5u ? 5u : (a0) == 0x102b2defu ? 6u : 0u), (struct o_102b2cc0_1 *)(uintptr_t)(a1), (struct o_10288e80_v346 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101ee7b0_8 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
