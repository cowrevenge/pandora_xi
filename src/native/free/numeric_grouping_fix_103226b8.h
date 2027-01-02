/* numeric_grouping_fix_103226b8 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t numeric_grouping_fix(uint32_t pnx_entry, struct o_10067de0_1 *arg1, uintptr_t in_eax, struct o_10004f10_18 *in_ecx, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t machine_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define numeric_grouping_fix(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)numeric_grouping_fix(((a0) == 0x103226c2u ? 1u : (a0) == 0x103226c3u ? 2u : (a0) == 0x103226c7u ? 3u : (a0) == 0x103226cbu ? 4u : (a0) == 0x103226cfu ? 5u : (a0) == 0x103226d0u ? 6u : (a0) == 0x103226d6u ? 7u : (a0) == 0x103226d7u ? 8u : (a0) == 0x103226d8u ? 9u : (a0) == 0x103226dcu ? 10u : (a0) == 0x103226deu ? 11u : (a0) == 0x103226edu ? 12u : 0u), (struct o_10067de0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
#endif
