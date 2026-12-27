/* recv_0x0F9_res_100a2540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x0F9_res(uint32_t param_1, uint32_t param_2, struct o_1005e360_v2 *param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x0F9_res(a0, a1, a2, a3) recv_0x0F9_res((a0), (a1), (struct o_1005e360_v2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
