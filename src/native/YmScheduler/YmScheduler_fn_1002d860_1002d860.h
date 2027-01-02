/* YmScheduler_fn_1002d860_1002d860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmScheduler_fn_1002d860(uint32_t pnx_entry, struct o_1002d860_1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, struct o_1002d860_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_1002d860(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YmScheduler_fn_1002d860(((a0) == 0x1002d869u ? 1u : (a0) == 0x1002d870u ? 2u : (a0) == 0x1002d87eu ? 3u : 0u), (struct o_1002d860_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1002d860_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
