/* std_Xlen_10326e60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void std_Xlen(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define std_Xlen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) std_Xlen(((a0) == 0x10326e6au ? 1u : (a0) == 0x10326e7eu ? 2u : (a0) == 0x10326e89u ? 3u : (a0) == 0x10326e94u ? 4u : (a0) == 0x10326ea4u ? 5u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
