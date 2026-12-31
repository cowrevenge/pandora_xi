/* CTkInputCtrl_set_target_mode_10150a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkInputCtrl_set_target_mode(struct o_10150a60_0 *param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_set_target_mode(a0, a1, a2) CTkInputCtrl_set_target_mode((struct o_10150a60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
