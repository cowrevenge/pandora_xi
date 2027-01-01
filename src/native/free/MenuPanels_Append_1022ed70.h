/* MenuPanels_Append_1022ed70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MenuPanels_Append(struct o_1022ed70_0 *self, struct x_menu_conf1 *arg1, uintptr_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_Append(a0, a1, a2) MenuPanels_Append((struct o_1022ed70_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
