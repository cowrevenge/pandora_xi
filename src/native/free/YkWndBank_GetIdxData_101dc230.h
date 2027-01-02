/* YkWndBank_GetIdxData_101dc230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1002c800_v1 *YkWndBank_GetIdxData(struct o_101dc230_0 *self, uintptr_t arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBank_GetIdxData(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndBank_GetIdxData((struct o_101dc230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
