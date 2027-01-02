/* fit_font_wrapper_load_1025cab0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fit_font_wrapper_load(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fit_font_wrapper_load(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) fit_font_wrapper_load(((a0) == 0x1025cab9u ? 1u : (a0) == 0x1025cac8u ? 2u : (a0) == 0x1025cacbu ? 3u : (a0) == 0x1025cadcu ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
