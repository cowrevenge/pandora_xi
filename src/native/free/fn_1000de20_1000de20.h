/* fn_1000de20_1000de20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_1000de20(uint32_t pnx_entry, struct o_1000de20_1 *self, struct o_1000de20_2 *arg1, uint32_t in_edi, uint32_t in_esi, struct o_1000de20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_1000de20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) fn_1000de20(((a0) == 0x1000de2du ? 1u : (a0) == 0x1000de40u ? 2u : (a0) == 0x1000de60u ? 3u : (a0) == 0x1000de70u ? 4u : 0u), (struct o_1000de20_1 *)(uintptr_t)(a1), (struct o_1000de20_2 *)(uintptr_t)(a2), (a3), (a4), (struct o_1000de20_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
