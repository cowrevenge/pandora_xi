/* XiEvent_CodeUpdateEntityData_inner_step_1008a790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeUpdateEntityData_inner_step(struct o_1008a790_0 *self, uintptr_t ecx, uintptr_t arg_0x4, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeUpdateEntityData_inner_step(a0, a1, a2, a3) XiEvent_CodeUpdateEntityData_inner_step((struct o_1008a790_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
