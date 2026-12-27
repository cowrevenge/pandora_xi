/* MenuPanels_forward_indirect_e_inner_step_1022bdf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_forward_indirect_e_inner_step(struct o_10223980_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_forward_indirect_e_inner_step(a0, a1) (XI_SP(a1) MenuPanels_forward_indirect_e_inner_step((struct o_10223980_0 *)(uintptr_t)(a0)))
#endif
