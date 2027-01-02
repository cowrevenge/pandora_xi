/* YmResource_dtor_thunk_10176ec0_10176ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResource_dtor_thunk_10176ec0(struct o_10073430_v658 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_dtor_thunk_10176ec0(a0, a1, a2, a3, a4) (XI_SP(a2) YmResource_dtor_thunk_10176ec0((struct o_10073430_v658 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
