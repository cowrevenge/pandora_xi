/* YkWndSearchMain_wraps_InitBase_1020ed00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndSearchMain_wraps_InitBase(struct o_1020ed00_0 *param_1, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMain_wraps_InitBase(a0, a1, a2, a3, a4) YkWndSearchMain_wraps_InitBase((struct o_1020ed00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
