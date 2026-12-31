/* TargetActionTk_101d6040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetActionTk(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetActionTk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) TargetActionTk(((a0) == 0x101d604bu ? 1u : (a0) == 0x101d604fu ? 2u : (a0) == 0x101d6065u ? 3u : (a0) == 0x101d606eu ? 4u : (a0) == 0x101d6072u ? 5u : (a0) == 0x101d607bu ? 6u : (a0) == 0x101d6084u ? 7u : (a0) == 0x101d6095u ? 8u : (a0) == 0x101d6099u ? 9u : (a0) == 0x101d609eu ? 10u : (a0) == 0x101d60c1u ? 11u : (a0) == 0x101d60cau ? 12u : (a0) == 0x101d60d1u ? 13u : (a0) == 0x101d60d9u ? 14u : (a0) == 0x101d60dbu ? 15u : (a0) == 0x101d60fcu ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
