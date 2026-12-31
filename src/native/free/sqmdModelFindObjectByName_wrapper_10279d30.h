/* sqmdModelFindObjectByName_wrapper_10279d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmdModelFindObjectByName_wrapper(struct o_10279d30_0 *param_1, struct o_1024da30_v400 *param_2, struct o_1024f920_v104 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdModelFindObjectByName_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqmdModelFindObjectByName_wrapper((struct o_10279d30_0 *)(uintptr_t)(a0), (struct o_1024da30_v400 *)(uintptr_t)(a1), (struct o_1024f920_v104 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
