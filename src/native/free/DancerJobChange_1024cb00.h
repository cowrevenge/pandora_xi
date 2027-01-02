/* DancerJobChange_1024cb00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DancerJobChange(uint32_t pnx_entry, uintptr_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DancerJobChange(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a14) DancerJobChange(((a0) == 0x1024cb24u ? 1u : (a0) == 0x1024cb32u ? 2u : (a0) == 0x1024cb6au ? 3u : (a0) == 0x1024cb7fu ? 4u : (a0) == 0x1024cb96u ? 5u : (a0) == 0x1024cb98u ? 6u : (a0) == 0x1024cb9cu ? 7u : (a0) == 0x1024cba1u ? 8u : (a0) == 0x1024cbbau ? 9u : (a0) == 0x1024cbc1u ? 10u : (a0) == 0x1024cbf8u ? 11u : (a0) == 0x1024cc06u ? 12u : (a0) == 0x1024cc14u ? 13u : (a0) == 0x1024cc17u ? 14u : (a0) == 0x1024cc19u ? 15u : (a0) == 0x1024cc35u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
