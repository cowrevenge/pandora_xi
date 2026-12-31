/* MenuPanelsSubC_do_game_get_global_indirect_f_shared_step_10233500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(uintptr_t param_1, uint32_t param_2, uintptr_t *param_3, uint32_t *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(a0, a1, a2, a3, a4, a5, a6) MenuPanelsSubC_do_game_get_global_indirect_f_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
