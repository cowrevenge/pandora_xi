/* png_set_PLTE_102c845a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_PLTE(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_102c845a_3 *arg1, struct o_102c845a_4 *arg2, uintptr_t arg3, struct o_102bca45_v45 *in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_PLTE(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) png_set_PLTE(((a0) == 0x102c8464u ? 1u : (a0) == 0x102c846cu ? 2u : (a0) == 0x102c847au ? 3u : (a0) == 0x102c8487u ? 4u : (a0) == 0x102c8494u ? 5u : (a0) == 0x102c849fu ? 6u : (a0) == 0x102c84a1u ? 7u : (a0) == 0x102c84b9u ? 8u : (a0) == 0x102c84dcu ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102c845a_3 *)(uintptr_t)(a3), (struct o_102c845a_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102bca45_v45 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
#endif
