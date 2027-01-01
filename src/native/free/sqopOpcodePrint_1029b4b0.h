/* sqopOpcodePrint_1029b4b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqopOpcodePrint(uint32_t pnx_entry, struct o_10055780_v54 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_10001e70_v187 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqopOpcodePrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) sqopOpcodePrint(((a0) == 0x1029b4b7u ? 1u : (a0) == 0x1029b4c6u ? 2u : (a0) == 0x1029b4d7u ? 3u : (a0) == 0x1029b4e2u ? 4u : (a0) == 0x1029b4efu ? 5u : (a0) == 0x1029b4f8u ? 6u : (a0) == 0x1029b502u ? 7u : (a0) == 0x1029b507u ? 8u : 0u), (struct o_10055780_v54 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10001e70_v187 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
