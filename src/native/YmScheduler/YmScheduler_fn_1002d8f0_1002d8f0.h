/* YmScheduler_fn_1002d8f0_1002d8f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmScheduler_fn_1002d8f0(uint32_t pnx_entry, struct o_1002d8f0_1 *self, uintptr_t in_edi, uintptr_t in_esi, struct o_1002d8f0_4 *machine_edi, struct o_1002d8f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_1002d8f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) YmScheduler_fn_1002d8f0(((a0) == 0x1002d937u ? 1u : (a0) == 0x1002d95cu ? 2u : (a0) == 0x1002d96bu ? 3u : (a0) == 0x1002d972u ? 4u : 0u), (struct o_1002d8f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1002d8f0_4 *)(uintptr_t)(a4), (struct o_1002d8f0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
