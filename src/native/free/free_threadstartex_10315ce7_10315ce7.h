/* free_threadstartex_10315ce7_10315ce7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_threadstartex_10315ce7(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, struct o_10315084_8 *machine_esi, struct o_10315084_10 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_threadstartex_10315ce7(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) free_threadstartex_10315ce7(((a0) == 0x10315d19u ? 1u : (a0) == 0x10315d1fu ? 2u : (a0) == 0x10315d34u ? 3u : (a0) == 0x10315d37u ? 4u : (a0) == 0x10315d3au ? 5u : (a0) == 0x10315d47u ? 6u : (a0) == 0x10315d4bu ? 7u : (a0) == 0x10315d53u ? 8u : (a0) == 0x10315d59u ? 9u : (a0) == 0x10315d64u ? 10u : (a0) == 0x10315d66u ? 11u : (a0) == 0x10315d70u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (struct o_10315084_8 *)(uintptr_t)(a8), (struct o_10315084_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
