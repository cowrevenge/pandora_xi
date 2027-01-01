/* recv_0x03B_eventmes_100a1600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x03B_eventmes(uint32_t pnx_entry, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x03B_eventmes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) recv_0x03B_eventmes(((a0) == 0x100a1635u ? 1u : (a0) == 0x100a1644u ? 2u : (a0) == 0x100a1659u ? 3u : (a0) == 0x100a1661u ? 4u : (a0) == 0x100a1687u ? 5u : (a0) == 0x100a16a9u ? 6u : (a0) == 0x100a16c0u ? 7u : (a0) == 0x100a16c7u ? 8u : (a0) == 0x100a16cau ? 9u : (a0) == 0x100a16f9u ? 10u : (a0) == 0x100a1700u ? 11u : (a0) == 0x100a1703u ? 12u : (a0) == 0x100a1726u ? 13u : (a0) == 0x100a1749u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
