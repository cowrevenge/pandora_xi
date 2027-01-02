/* XiEvent_CodeReturn_100b0760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeReturn(struct o_100b0760_0 *param_1, uintptr_t *out_edx, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeReturn(a0, a1, a2) XiEvent_CodeReturn((struct o_100b0760_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2))
#endif
