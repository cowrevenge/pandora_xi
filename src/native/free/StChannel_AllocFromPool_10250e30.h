/* StChannel_AllocFromPool_10250e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StChannel_AllocFromPool(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StChannel_AllocFromPool(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) StChannel_AllocFromPool(((a0) == 0x10250e39u ? 1u : (a0) == 0x10250e41u ? 2u : (a0) == 0x10250e4eu ? 3u : (a0) == 0x10250e55u ? 4u : (a0) == 0x10250e6cu ? 5u : (a0) == 0x10250e7bu ? 6u : (a0) == 0x10250e83u ? 7u : (a0) == 0x10250e9au ? 8u : (a0) == 0x10250ea9u ? 9u : (a0) == 0x10250eadu ? 10u : (a0) == 0x10250eb4u ? 11u : (a0) == 0x10250ec3u ? 12u : (a0) == 0x10250eccu ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
