/* NameGenUpdate_10238330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NameGenUpdate(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NameGenUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) NameGenUpdate(((a0) == 0x10238346u ? 1u : (a0) == 0x10238355u ? 2u : (a0) == 0x1023837au ? 3u : (a0) == 0x10238389u ? 4u : (a0) == 0x102383bdu ? 5u : (a0) == 0x102383ccu ? 6u : (a0) == 0x102383f6u ? 7u : (a0) == 0x102383f8u ? 8u : (a0) == 0x10238407u ? 9u : (a0) == 0x1023841bu ? 10u : (a0) == 0x1023842cu ? 11u : (a0) == 0x1023845fu ? 12u : (a0) == 0x10238473u ? 13u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
#endif
