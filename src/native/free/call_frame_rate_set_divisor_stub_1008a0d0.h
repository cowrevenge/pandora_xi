/* call_frame_rate_set_divisor_stub_1008a0d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void call_frame_rate_set_divisor_stub(uint32_t param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_frame_rate_set_divisor_stub(a0, a1, a2, a3) (XI_SP(a2) call_frame_rate_set_divisor_stub((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
