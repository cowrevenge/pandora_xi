/* JkJobChangeRoot_fn_1024c940_1024c940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void JkJobChangeRoot_fn_1024c940(struct o_1014d8e0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JkJobChangeRoot_fn_1024c940(a0, a1) JkJobChangeRoot_fn_1024c940((struct o_1014d8e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
