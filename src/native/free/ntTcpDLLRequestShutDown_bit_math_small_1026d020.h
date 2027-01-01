/* ntTcpDLLRequestShutDown_bit_math_small_1026d020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpDLLRequestShutDown_bit_math_small(struct o_10047ce0_v394 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLRequestShutDown_bit_math_small(a0, a1) ntTcpDLLRequestShutDown_bit_math_small((struct o_10047ce0_v394 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
