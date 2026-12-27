/* MenuPanels_GetObjectOnce_step_rect_clear_102239a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_GetObjectOnce_step_rect_clear(struct o_10167330_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_GetObjectOnce_step_rect_clear(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) MenuPanels_GetObjectOnce_step_rect_clear((struct o_10167330_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
