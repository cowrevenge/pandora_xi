/* YkWndYesno_OnDecide_10211370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndYesno_OnDecide(uint32_t pnx_entry, struct o_10211370_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10211370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndYesno_OnDecide(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a15) YkWndYesno_OnDecide(((a0) == 0x1021137au ? 1u : (a0) == 0x1021137fu ? 2u : (a0) == 0x10211386u ? 3u : (a0) == 0x10211398u ? 4u : (a0) == 0x102113a2u ? 5u : (a0) == 0x102113aau ? 6u : (a0) == 0x102113b0u ? 7u : (a0) == 0x102113c1u ? 8u : (a0) == 0x102113e4u ? 9u : (a0) == 0x1021140cu ? 10u : (a0) == 0x10211416u ? 11u : 0u), (struct o_10211370_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_10211370_1 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
