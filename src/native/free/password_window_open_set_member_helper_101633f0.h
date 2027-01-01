/* password_window_open_set_member_helper_101633f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void password_window_open_set_member_helper(struct o_1000f790_v123 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define password_window_open_set_member_helper(a0, a1) password_window_open_set_member_helper((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
