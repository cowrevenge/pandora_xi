/* YmVuDistProgElem_YmVuDistProgElem_register_100430d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmVuDistProgElem_YmVuDistProgElem_register(uint32_t pnx_entry, struct o_100430d0_1 *arg2, struct o_100430d0_2 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmVuDistProgElem_YmVuDistProgElem_register(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) YmVuDistProgElem_YmVuDistProgElem_register(((a0) == 0x100430dcu ? 1u : 0u), (struct o_100430d0_1 *)(uintptr_t)(a1), (struct o_100430d0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
