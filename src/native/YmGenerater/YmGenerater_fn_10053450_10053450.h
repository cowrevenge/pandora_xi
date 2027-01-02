/* YmGenerater_fn_10053450_10053450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmGenerater_fn_10053450(uintptr_t self, struct o_10053450_1 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_fn_10053450(a0, a1, a2, a3) YmGenerater_fn_10053450((uintptr_t)(uintptr_t)(a0), (struct o_10053450_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
#endif
