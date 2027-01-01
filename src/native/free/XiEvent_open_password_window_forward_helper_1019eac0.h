/* XiEvent_open_password_window_forward_helper_1019eac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_open_password_window_forward_helper(struct o_10001e70_v187 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_open_password_window_forward_helper(a0, a1, a2) XiEvent_open_password_window_forward_helper((struct o_10001e70_v187 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
