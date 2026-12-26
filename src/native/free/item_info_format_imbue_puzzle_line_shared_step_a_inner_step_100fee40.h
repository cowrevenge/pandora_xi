/* item_info_format_imbue_puzzle_line_shared_step_a_inner_step_100fee40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void item_info_format_imbue_puzzle_line_shared_step_a_inner_step(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_info_format_imbue_puzzle_line_shared_step_a_inner_step(a0, a1, a2, a3, a4, a5) item_info_format_imbue_puzzle_line_shared_step_a_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (a5))
#endif
