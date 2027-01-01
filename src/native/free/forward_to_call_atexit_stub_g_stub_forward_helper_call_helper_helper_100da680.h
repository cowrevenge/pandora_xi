/* forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_100da680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper(struct o_10003710_t3 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper(a0, a1, a2) forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper((struct o_10003710_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
