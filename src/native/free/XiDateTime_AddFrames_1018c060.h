/* XiDateTime_AddFrames_1018c060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDateTime_AddFrames(struct o_10037ef0_v12 *self, uintptr_t arg, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_AddFrames(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiDateTime_AddFrames((struct o_10037ef0_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
