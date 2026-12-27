/* XiDateTime_SetTickRealFrame_1018bbe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDateTime_SetTickRealFrame(uintptr_t *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_SetTickRealFrame(a0, a1, a2, a3, a4) XiDateTime_SetTickRealFrame((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
