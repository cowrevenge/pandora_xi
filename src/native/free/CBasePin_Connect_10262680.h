/* CBasePin_Connect_10262680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBasePin_Connect(uint32_t pnx_entry, void *self, struct o_10262680_2 *arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasePin_Connect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) CBasePin_Connect(((a0) == 0x102626a0u ? 1u : (a0) == 0x102626b9u ? 2u : (a0) == 0x102626dau ? 3u : (a0) == 0x102626fau ? 4u : (a0) == 0x10262704u ? 5u : (a0) == 0x1026270bu ? 6u : (a0) == 0x1026272bu ? 7u : (a0) == 0x10262741u ? 8u : (a0) == 0x10262765u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_10262680_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (a16), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
#endif
