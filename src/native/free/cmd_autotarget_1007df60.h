/* cmd_autotarget_1007df60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_autotarget(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_autotarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a16) cmd_autotarget(((a0) == 0x1007df7au ? 1u : (a0) == 0x1007df87u ? 2u : (a0) == 0x1007dfa9u ? 3u : (a0) == 0x1007dfcbu ? 4u : (a0) == 0x1007dfe6u ? 5u : (a0) == 0x1007dfebu ? 6u : (a0) == 0x1007dfefu ? 7u : (a0) == 0x1007e022u ? 8u : (a0) == 0x1007e034u ? 9u : (a0) == 0x1007e039u ? 10u : (a0) == 0x1007e03du ? 11u : (a0) == 0x1007e071u ? 12u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
#endif
