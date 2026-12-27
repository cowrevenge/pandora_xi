/* cmd_focustarget_1007eb60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_focustarget(uint32_t pnx_entry, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_focustarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) cmd_focustarget(((a0) == 0x1007eb7eu ? 1u : (a0) == 0x1007eb82u ? 2u : (a0) == 0x1007eb93u ? 3u : (a0) == 0x1007ebabu ? 4u : (a0) == 0x1007ebb1u ? 5u : (a0) == 0x1007ebc4u ? 6u : (a0) == 0x1007ebdfu ? 7u : (a0) == 0x1007ebe9u ? 8u : (a0) == 0x1007ebf9u ? 9u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
