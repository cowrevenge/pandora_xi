/* chnBlendBuild_inner_step_1028d8c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t chnBlendBuild_inner_step(struct o_1028d8c0_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define chnBlendBuild_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)chnBlendBuild_inner_step((struct o_1028d8c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
#endif
