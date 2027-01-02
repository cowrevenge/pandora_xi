/* XiEvent_XiEvent_get_operand_value_100afac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_XiEvent_get_operand_value(struct o_100afac0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
