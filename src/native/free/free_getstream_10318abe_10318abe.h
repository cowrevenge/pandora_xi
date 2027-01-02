/* free_getstream_10318abe_10318abe - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_getstream_10318abe(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_103170f1_v56 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_getstream_10318abe(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) free_getstream_10318abe(((a0) == 0x10318adbu ? 1u : (a0) == 0x10318ae7u ? 2u : (a0) == 0x10318aedu ? 3u : (a0) == 0x10318b05u ? 4u : (a0) == 0x10318b0eu ? 5u : (a0) == 0x10318b17u ? 6u : (a0) == 0x10318b19u ? 7u : (a0) == 0x10318b1eu ? 8u : (a0) == 0x10318b3eu ? 9u : (a0) == 0x10318b62u ? 10u : (a0) == 0x10318b66u ? 11u : (a0) == 0x10318b78u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_103170f1_v56 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
