/* YkNetData_set_callback_10200160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkNetData_set_callback(struct o_10200160_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, struct o_10004eb0_0 *arg3, uintptr_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkNetData_set_callback(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) YkNetData_set_callback((struct o_10200160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10004eb0_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
#endif
