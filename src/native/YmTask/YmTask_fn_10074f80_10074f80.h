/* YmTask_fn_10074f80_10074f80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmTask_fn_10074f80(uint32_t pnx_entry, struct o_10074f80_1 *self, struct o_10074f80_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, struct o_10074f80_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_fn_10074f80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YmTask_fn_10074f80(((a0) == 0x10074f97u ? 1u : (a0) == 0x10074f9eu ? 2u : (a0) == 0x10074fa2u ? 3u : (a0) == 0x10074fa4u ? 4u : (a0) == 0x10074fbfu ? 5u : (a0) == 0x10074fc2u ? 6u : (a0) == 0x10074ff4u ? 7u : (a0) == 0x10074ffau ? 8u : 0u), (struct o_10074f80_1 *)(uintptr_t)(a1), (struct o_10074f80_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10074f80_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
