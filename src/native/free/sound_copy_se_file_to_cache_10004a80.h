/* sound_copy_se_file_to_cache_10004a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sound_copy_se_file_to_cache(uint32_t pnx_entry, struct o_10004a80_1 *arg1, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_copy_se_file_to_cache(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sound_copy_se_file_to_cache(((a0) == 0x10004a96u ? 1u : (a0) == 0x10004a99u ? 2u : (a0) == 0x10004aa4u ? 3u : (a0) == 0x10004ac1u ? 4u : (a0) == 0x10004aceu ? 5u : (a0) == 0x10004af3u ? 6u : (a0) == 0x10004b02u ? 7u : (a0) == 0x10004b0du ? 8u : (a0) == 0x10004b32u ? 9u : (a0) == 0x10004b41u ? 10u : (a0) == 0x10004b48u ? 11u : (a0) == 0x10004b4du ? 12u : (a0) == 0x10004b73u ? 13u : (a0) == 0x10004b82u ? 14u : (a0) == 0x10004b89u ? 15u : (a0) == 0x10004b8fu ? 16u : (a0) == 0x10004b9au ? 17u : (a0) == 0x10004ba0u ? 18u : (a0) == 0x10004bb8u ? 19u : 0u), (struct o_10004a80_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
