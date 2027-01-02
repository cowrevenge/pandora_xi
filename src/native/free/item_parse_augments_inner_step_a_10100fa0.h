/* item_parse_augments_inner_step_a_10100fa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void item_parse_augments_inner_step_a(uint32_t pnx_entry, struct o_10100fa0_1 *arg1, struct o_10100fa0_2 *arg2, uint32_t in_df, struct o_10004f10_18 *in_eax, uint32_t in_ebx, struct o_10023290_v211 *in_ecx, uintptr_t in_edi, uint32_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_parse_augments_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) item_parse_augments_inner_step_a(((a0) == 0x10100fbeu ? 1u : (a0) == 0x10100fc9u ? 2u : (a0) == 0x10100fd4u ? 3u : (a0) == 0x10100ff5u ? 4u : (a0) == 0x10101063u ? 5u : 0u), (struct o_10100fa0_1 *)(uintptr_t)(a1), (struct o_10100fa0_2 *)(uintptr_t)(a2), (a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (a5), (struct o_10023290_v211 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
#endif
