/* XiDateTime_AddMinutes_1018c0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDateTime_AddMinutes(struct o_10037ef0_v12 *self, uint32_t param, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_AddMinutes(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiDateTime_AddMinutes((struct o_10037ef0_v12 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
