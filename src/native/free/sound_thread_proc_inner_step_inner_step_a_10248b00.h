/* sound_thread_proc_inner_step_inner_step_a_10248b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sound_thread_proc_inner_step_inner_step_a(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t in_esi, struct o_10248b00_4 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_thread_proc_inner_step_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) sound_thread_proc_inner_step_inner_step_a(((a0) == 0x10248b18u ? 1u : (a0) == 0x10248b1fu ? 2u : (a0) == 0x10248b37u ? 3u : (a0) == 0x10248b3du ? 4u : (a0) == 0x10248b47u ? 5u : (a0) == 0x10248b83u ? 6u : (a0) == 0x10248b91u ? 7u : (a0) == 0x10248b9bu ? 8u : (a0) == 0x10248ba2u ? 9u : (a0) == 0x10248bb2u ? 10u : (a0) == 0x10248bb9u ? 11u : (a0) == 0x10248bc6u ? 12u : (a0) == 0x10248bd3u ? 13u : (a0) == 0x10248bd9u ? 14u : (a0) == 0x10248be5u ? 15u : (a0) == 0x10248bf6u ? 16u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10248b00_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
