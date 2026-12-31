/* YkNetData_Draw_inner_step_102012d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkNetData_Draw_inner_step(struct o_102012d0_0 *self, uintptr_t arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkNetData_Draw_inner_step(a0, a1, a2) YkNetData_Draw_inner_step((struct o_102012d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
