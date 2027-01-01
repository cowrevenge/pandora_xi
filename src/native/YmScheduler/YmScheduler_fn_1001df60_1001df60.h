/* YmScheduler_fn_1001df60_1001df60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmScheduler_fn_1001df60(uint32_t pnx_entry, struct o_1001df60_1 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1001df60_1 *machine_edi, struct o_1001d800_5 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_1001df60(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YmScheduler_fn_1001df60(((a0) == 0x1001df7fu ? 1u : (a0) == 0x1001df8cu ? 2u : (a0) == 0x1001dfe1u ? 3u : (a0) == 0x1001dfe8u ? 4u : (a0) == 0x1001dfebu ? 5u : 0u), (struct o_1001df60_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1001df60_1 *)(uintptr_t)(a5), (struct o_1001d800_5 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
