/* game_do_game_do_std_Xran_shared_step_e_10255d50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_do_game_do_std_Xran_shared_step_e(uintptr_t src, uintptr_t end, uintptr_t dst, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_game_do_std_Xran_shared_step_e(a0, a1, a2, a3, a4, a5, a6) game_do_game_do_std_Xran_shared_step_e((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))
#endif
