/* CMediaType_SetFormat_1026a3b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMediaType_SetFormat(uint32_t pnx_entry, struct o_10263de0_v3 *self, struct o_10003710_v53 *arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10263de0_v3 *machine_edi, uint32_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_SetFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) CMediaType_SetFormat(((a0) == 0x1026a3c2u ? 1u : (a0) == 0x1026a3c7u ? 2u : 0u), (struct o_10263de0_v3 *)(uintptr_t)(a1), (struct o_10003710_v53 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_10263de0_v3 *)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
