/* password_window_is_closed_get_member_helper_1019ed00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void password_window_is_closed_get_member_helper(struct o_1019ed00_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define password_window_is_closed_get_member_helper(a0, a1) password_window_is_closed_get_member_helper((struct o_1019ed00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
