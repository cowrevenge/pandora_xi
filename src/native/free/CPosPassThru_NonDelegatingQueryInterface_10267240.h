/* CPosPassThru_NonDelegatingQueryInterface_10267240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CPosPassThru_NonDelegatingQueryInterface(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, struct o_1000f790_v127 **arg_0x4, uintptr_t *arg_0x8, uintptr_t *arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CPosPassThru_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a15) CPosPassThru_NonDelegatingQueryInterface(((a0) == 0x10267030u ? 1u : (a0) == 0x1026704au ? 2u : (a0) == 0x1026705fu ? 3u : (a0) == 0x10267248u ? 4u : (a0) == 0x10267250u ? 5u : (a0) == 0x10267272u ? 6u : (a0) == 0x10267283u ? 7u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (struct o_1000f790_v127 **)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
#endif
