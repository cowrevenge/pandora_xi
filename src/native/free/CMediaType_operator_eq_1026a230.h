/* CMediaType_operator_eq_1026a230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaType_operator_eq(uint32_t pnx_entry, struct o_1026a230_1 *self, struct o_1026a230_2 *arg1, uintptr_t in_af, uint32_t in_cf, uint32_t in_df, struct o_1026a230_1 *in_eax, uintptr_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_operator_eq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) CMediaType_operator_eq(((a0) == 0x1026a248u ? 1u : (a0) == 0x1026a259u ? 2u : (a0) == 0x1026a26au ? 3u : (a0) == 0x1026a274u ? 4u : (a0) == 0x1026a278u ? 5u : (a0) == 0x1026a284u ? 6u : (a0) == 0x1026a28fu ? 7u : 0u), (struct o_1026a230_1 *)(uintptr_t)(a1), (struct o_1026a230_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_1026a230_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))
#endif
