/* sqmdSnapNew_wrapper_1028dde0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmdSnapNew_wrapper(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, struct o_1024d5e0_t3 *param_8, uint32_t param_9, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdSnapNew_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) sqmdSnapNew_wrapper((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_1024d5e0_t3 *)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
#endif
