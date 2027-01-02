/* XiEvent_CodeQUERYWAIT_100b2940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeQUERYWAIT(uint32_t pnx_entry, struct o_100b0380_0 *self, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100b0380_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeQUERYWAIT(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) XiEvent_CodeQUERYWAIT(((a0) == 0x100b2952u ? 1u : (a0) == 0x100b2961u ? 2u : (a0) == 0x100b2971u ? 3u : (a0) == 0x100b2977u ? 4u : (a0) == 0x100b2990u ? 5u : (a0) == 0x100b299du ? 6u : (a0) == 0x100b29e9u ? 7u : (a0) == 0x100b2a22u ? 8u : (a0) == 0x100b2a4fu ? 9u : 0u), (struct o_100b0380_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100b0380_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
