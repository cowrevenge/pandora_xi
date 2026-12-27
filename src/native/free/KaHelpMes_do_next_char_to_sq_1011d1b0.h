/* KaHelpMes_do_next_char_to_sq_1011d1b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaHelpMes_do_next_char_to_sq(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10065250_v108 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaHelpMes_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) KaHelpMes_do_next_char_to_sq(((a0) == 0x1011d1d5u ? 1u : (a0) == 0x1011d1ddu ? 2u : (a0) == 0x1011d1f3u ? 3u : (a0) == 0x1011d1f8u ? 4u : (a0) == 0x1011d210u ? 5u : (a0) == 0x1011d215u ? 6u : (a0) == 0x1011d22du ? 7u : (a0) == 0x1011d23au ? 8u : (a0) == 0x1011d246u ? 9u : (a0) == 0x1011d24bu ? 10u : (a0) == 0x1011d257u ? 11u : (a0) == 0x1011d25cu ? 12u : (a0) == 0x1011d269u ? 13u : (a0) == 0x1011d27du ? 14u : (a0) == 0x1011d28au ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_10065250_v108 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
