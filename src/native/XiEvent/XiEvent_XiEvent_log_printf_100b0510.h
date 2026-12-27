/* XiEvent_XiEvent_log_printf_100b0510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_XiEvent_log_printf(struct o_100b0510_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_XiEvent_log_printf(a0, a1, a2, a3, a4) XiEvent_XiEvent_log_printf((struct o_100b0510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
