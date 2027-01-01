/* XiDateTime_AddSeconds_1018c080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDateTime_AddSeconds(struct o_10037ef0_v12 *self, uint32_t arg, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_AddSeconds(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiDateTime_AddSeconds((struct o_10037ef0_v12 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
