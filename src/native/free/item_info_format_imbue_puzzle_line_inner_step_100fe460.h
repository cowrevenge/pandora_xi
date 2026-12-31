/* item_info_format_imbue_puzzle_line_inner_step_100fe460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void item_info_format_imbue_puzzle_line_inner_step(uintptr_t param_1, uintptr_t param_2, struct o_100fe320_2 *param_3, struct o_10002f00_r *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_info_format_imbue_puzzle_line_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) item_info_format_imbue_puzzle_line_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100fe320_2 *)(uintptr_t)(a2), (struct o_10002f00_r *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
