/* DmsgText_HasKnownPrefix_1025bb20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_HasKnownPrefix(uint32_t pnx_entry, struct x_menu_conf1 *arg1, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_10003710_t3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_HasKnownPrefix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) DmsgText_HasKnownPrefix(((a0) == 0x1025bb38u ? 1u : (a0) == 0x1025bb41u ? 2u : (a0) == 0x1025bb48u ? 3u : (a0) == 0x1025bb5au ? 4u : (a0) == 0x1025bb66u ? 5u : (a0) == 0x1025bb6cu ? 6u : 0u), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (struct o_10003710_t3 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
#endif
