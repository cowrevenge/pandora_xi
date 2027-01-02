/* recv_0x11E_jump_100a2760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x11E_jump(uint32_t param_1, uint32_t param_2, struct o_1004e8d0_v10344 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x11E_jump(a0, a1, a2, a3, a4, a5) recv_0x11E_jump((a0), (a1), (struct o_1004e8d0_v10344 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
