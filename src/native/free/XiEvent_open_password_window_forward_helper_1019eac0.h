/* XiEvent_open_password_window_forward_helper_1019eac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiEvent_open_password_window_forward_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4, uint32_t arg_0x8, struct o_10001520_v178 *arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_open_password_window_forward_helper(a0, a1, a2, a3, a4, a5) XiEvent_open_password_window_forward_helper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (a4), (struct o_10001520_v178 *)(uintptr_t)(a5))
#endif
