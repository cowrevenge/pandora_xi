/* YmTask_fn_10074cf0_10074cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmTask_fn_10074cf0(uint32_t pnx_entry, struct o_10074cf0_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_eax, struct o_10074cf0_1 *machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_fn_10074cf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) YmTask_fn_10074cf0(((a0) == 0x10074cfdu ? 1u : (a0) == 0x10074d01u ? 2u : (a0) == 0x10074d07u ? 3u : (a0) == 0x10074d0bu ? 4u : (a0) == 0x10074d10u ? 5u : (a0) == 0x10074d15u ? 6u : (a0) == 0x10074d1au ? 7u : (a0) == 0x10074d21u ? 8u : 0u), (struct o_10074cf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_10074cf0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
