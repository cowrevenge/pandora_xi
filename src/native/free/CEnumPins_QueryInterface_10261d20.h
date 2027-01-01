/* CEnumPins_QueryInterface_10261d20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CEnumPins_QueryInterface(uint32_t pnx_entry, struct o_1000be50_v51 **arg1, struct o_10001e70_v187 *arg2, struct o_10004ed0_0 *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumPins_QueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a17) CEnumPins_QueryInterface(((a0) == 0x10261d2au ? 1u : (a0) == 0x10261d34u ? 2u : (a0) == 0x10261d4cu ? 3u : (a0) == 0x10261d5eu ? 4u : (a0) == 0x10261d6au ? 5u : 0u), (struct o_1000be50_v51 **)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
#endif
