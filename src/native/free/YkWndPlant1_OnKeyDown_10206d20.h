/* YkWndPlant1_OnKeyDown_10206d20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndPlant1_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPlant1_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndPlant1_OnKeyDown(((a0) == 0x10206d35u ? 1u : (a0) == 0x10206d40u ? 2u : (a0) == 0x10206d47u ? 3u : (a0) == 0x10206d4fu ? 4u : (a0) == 0x10206d66u ? 5u : (a0) == 0x10206d7du ? 6u : (a0) == 0x10206da6u ? 7u : (a0) == 0x10206db5u ? 8u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
