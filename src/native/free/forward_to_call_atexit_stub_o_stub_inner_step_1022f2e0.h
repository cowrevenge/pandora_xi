/* forward_to_call_atexit_stub_o_stub_inner_step_1022f2e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t forward_to_call_atexit_stub_o_stub_inner_step(uint32_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_call_atexit_stub_o_stub_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) forward_to_call_atexit_stub_o_stub_inner_step((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
