/* CTkItemInfo_SetLines_1013c180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkItemInfo_SetLines(uint32_t pnx_entry, struct o_1013c180_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_1013c180_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemInfo_SetLines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CTkItemInfo_SetLines(((a0) == 0x1013c192u ? 1u : (a0) == 0x1013c197u ? 2u : (a0) == 0x1013c19eu ? 3u : (a0) == 0x1013c1a3u ? 4u : (a0) == 0x1013c1a8u ? 5u : (a0) == 0x1013c1cbu ? 6u : (a0) == 0x1013c1e3u ? 7u : (a0) == 0x1013c1ebu ? 8u : (a0) == 0x1013c203u ? 9u : (a0) == 0x1013c210u ? 10u : 0u), (struct o_1013c180_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1013c180_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
