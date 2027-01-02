/* TextInputFiles_CloseInlineMenusKeepIme_101b4030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_CloseInlineMenusKeepIme(uint32_t pnx_entry, struct o_101b4030_1 *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, struct o_101b4030_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_CloseInlineMenusKeepIme(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) TextInputFiles_CloseInlineMenusKeepIme(((a0) == 0x101b4046u ? 1u : (a0) == 0x101b404eu ? 2u : (a0) == 0x101b4060u ? 3u : (a0) == 0x101b4064u ? 4u : (a0) == 0x101b406cu ? 5u : (a0) == 0x101b4073u ? 6u : (a0) == 0x101b407cu ? 7u : (a0) == 0x101b4086u ? 8u : (a0) == 0x101b408du ? 9u : (a0) == 0x101b409cu ? 10u : (a0) == 0x101b40abu ? 11u : (a0) == 0x101b40b2u ? 12u : 0u), (struct o_101b4030_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_101b4030_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
