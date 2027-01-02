/* XiDateTime_GetCurrentDate_1018c1b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDateTime_GetCurrentDate_1018c1b0(uintptr_t self, uint32_t in_edx, struct o_10005a40_v6732 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_GetCurrentDate_1018c1b0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiDateTime_GetCurrentDate_1018c1b0((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
