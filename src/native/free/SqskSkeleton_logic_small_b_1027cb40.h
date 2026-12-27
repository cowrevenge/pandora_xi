/* SqskSkeleton_logic_small_b_1027cb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqskSkeleton_logic_small_b(uint32_t pnx_entry, void *self, struct o_1027cb40_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_1027cb40_2 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqskSkeleton_logic_small_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) SqskSkeleton_logic_small_b(((a0) == 0x1027cb4fu ? 1u : (a0) == 0x1027cb55u ? 2u : (a0) == 0x1027cb5fu ? 3u : (a0) == 0x1027cb67u ? 4u : (a0) == 0x1027cb6au ? 5u : (a0) == 0x1027cb71u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_1027cb40_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_1027cb40_2 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
