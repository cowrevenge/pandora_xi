/* FaqWndTextBox_logic_small_1021b350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FaqWndTextBox_logic_small(struct x_menu_lnowin *param_1, struct x_menu_lnowin *param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqWndTextBox_logic_small(a0, a1, a2, a3) FaqWndTextBox_logic_small((struct x_menu_lnowin *)(uintptr_t)(a0), (struct x_menu_lnowin *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
