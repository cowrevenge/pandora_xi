/* YmScheduler_fn_1003f420_1003f420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmScheduler_fn_1003f420(struct o_1003f420_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_1003f420(a0, a1, a2, a3, a4) (XI_SP(a2) YmScheduler_fn_1003f420((struct o_1003f420_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
