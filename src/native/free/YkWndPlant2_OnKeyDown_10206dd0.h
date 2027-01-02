/* YkWndPlant2_OnKeyDown_10206dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndPlant2_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPlant2_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndPlant2_OnKeyDown(((a0) == 0x10206de5u ? 1u : (a0) == 0x10206df0u ? 2u : (a0) == 0x10206df7u ? 3u : (a0) == 0x10206dffu ? 4u : (a0) == 0x10206e09u ? 5u : (a0) == 0x10206e16u ? 6u : (a0) == 0x10206e2du ? 7u : (a0) == 0x10206e44u ? 8u : (a0) == 0x10206e6du ? 9u : (a0) == 0x10206e7cu ? 10u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
