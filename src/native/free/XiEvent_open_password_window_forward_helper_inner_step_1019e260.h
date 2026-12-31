/* XiEvent_open_password_window_forward_helper_inner_step_1019e260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_open_password_window_forward_helper_inner_step(struct o_1019e260_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_open_password_window_forward_helper_inner_step(a0, a1, a2, a3) XiEvent_open_password_window_forward_helper_inner_step((struct o_1019e260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
