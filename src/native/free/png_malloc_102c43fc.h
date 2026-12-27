/* png_malloc_102c43fc - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_malloc(uint32_t pnx_entry, void *self, struct o_102c43fc_2 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_malloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) png_malloc(((a0) == 0x102c4405u ? 1u : (a0) == 0x102c440cu ? 2u : (a0) == 0x102c4416u ? 3u : (a0) == 0x102c4426u ? 4u : (a0) == 0x102c442cu ? 5u : (a0) == 0x102c4439u ? 6u : (a0) == 0x102c443eu ? 7u : (a0) == 0x102c444cu ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_102c43fc_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
