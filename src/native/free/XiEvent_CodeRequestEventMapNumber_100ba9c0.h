/* XiEvent_CodeRequestEventMapNumber_100ba9c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeRequestEventMapNumber(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeRequestEventMapNumber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) XiEvent_CodeRequestEventMapNumber(((a0) == 0x100ba9e2u ? 1u : (a0) == 0x100ba9e5u ? 2u : (a0) == 0x100ba9e8u ? 3u : (a0) == 0x100ba9ffu ? 4u : (a0) == 0x100baa09u ? 5u : (a0) == 0x100baa12u ? 6u : (a0) == 0x100baa26u ? 7u : (a0) == 0x100baa3bu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
