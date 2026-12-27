/* MenuPanels_forward_indirect_a_inner_step_102261d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_forward_indirect_a_inner_step(struct o_10223980_0 *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_forward_indirect_a_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a4) MenuPanels_forward_indirect_a_inner_step((struct o_10223980_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
