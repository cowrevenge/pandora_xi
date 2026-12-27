/* game_in_file_sqmoUtil_1027d620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_in_file_sqmoUtil(uint8_t *param_1, uint32_t param_2, uint32_t param_3, uint8_t *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqmoUtil(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) game_in_file_sqmoUtil((uint8_t *)(uintptr_t)(a0), (a1), (a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
