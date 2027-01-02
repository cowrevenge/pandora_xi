/* png_handle_pHYs_102c5b02 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_handle_pHYs(uint32_t pnx_entry, void *self, struct o_102c49bf_v210 *arg1, struct o_102c5b02_3 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_handle_pHYs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) png_handle_pHYs(((a0) == 0x102c5b17u ? 1u : (a0) == 0x102c5b24u ? 2u : (a0) == 0x102c5b2au ? 3u : (a0) == 0x102c5b2fu ? 4u : (a0) == 0x102c5b43u ? 5u : (a0) == 0x102c5b47u ? 6u : (a0) == 0x102c5b4eu ? 7u : (a0) == 0x102c5b52u ? 8u : (a0) == 0x102c5b58u ? 9u : (a0) == 0x102c5b5fu ? 10u : (a0) == 0x102c5b7au ? 11u : (a0) == 0x102c5b9fu ? 12u : 0u), (void *)(uintptr_t)(a1), (struct o_102c49bf_v210 *)(uintptr_t)(a2), (struct o_102c5b02_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
