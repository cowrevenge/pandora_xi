/* Model_CompositeTranslucentPass_1001d3b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Model_CompositeTranslucentPass(uint32_t pnx_entry, struct o_1001d3b0_1 *self, uintptr_t in_ebx, uintptr_t in_esi, struct o_1001d3b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Model_CompositeTranslucentPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) Model_CompositeTranslucentPass(((a0) == 0x1001d3c2u ? 1u : (a0) == 0x1001d3d0u ? 2u : (a0) == 0x1001d3e4u ? 3u : (a0) == 0x1001d3edu ? 4u : (a0) == 0x1001d6b6u ? 5u : (a0) == 0x1001d6e9u ? 6u : (a0) == 0x1001d6f6u ? 7u : (a0) == 0x1001d6feu ? 8u : (a0) == 0x1001d74fu ? 9u : (a0) == 0x1001d754u ? 10u : (a0) == 0x1001d7fau ? 11u : 0u), (struct o_1001d3b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1001d3b0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
