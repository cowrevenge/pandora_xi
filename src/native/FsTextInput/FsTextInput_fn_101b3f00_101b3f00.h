/* FsTextInput_fn_101b3f00_101b3f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInput_fn_101b3f00(uint32_t pnx_entry, struct o_101b3f00_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_101b3f00_1 *machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_fn_101b3f00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) FsTextInput_fn_101b3f00(((a0) == 0x101b3f42u ? 1u : (a0) == 0x101b3f4du ? 2u : (a0) == 0x101b3f59u ? 3u : 0u), (struct o_101b3f00_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_101b3f00_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
