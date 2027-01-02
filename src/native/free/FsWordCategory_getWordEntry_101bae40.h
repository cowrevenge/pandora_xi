/* FsWordCategory_getWordEntry_101bae40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsWordCategory_getWordEntry(uint32_t pnx_entry, struct o_101bae40_1 *self, uint32_t in_eax, uint32_t in_ebx, struct o_101bae40_1 *in_ecx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t arg_0x4, uint32_t arg_0x7, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWordCategory_getWordEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)FsWordCategory_getWordEntry(((a0) == 0x101bae55u ? 1u : (a0) == 0x101bae67u ? 2u : (a0) == 0x101bae6cu ? 3u : (a0) == 0x101bae83u ? 4u : (a0) == 0x101bae98u ? 5u : (a0) == 0x101bae9du ? 6u : (a0) == 0x101baea8u ? 7u : (a0) == 0x101baeaau ? 8u : 0u), (struct o_101bae40_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_101bae40_1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
