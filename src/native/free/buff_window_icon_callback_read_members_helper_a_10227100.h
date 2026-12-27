/* buff_window_icon_callback_read_members_helper_a_10227100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void buff_window_icon_callback_read_members_helper_a(struct o_1003e660_0 **param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define buff_window_icon_callback_read_members_helper_a(a0, a1) buff_window_icon_callback_read_members_helper_a((struct o_1003e660_0 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
