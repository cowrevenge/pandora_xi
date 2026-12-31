/* YkCommon_DrawFractionItem1A_101cb040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkCommon_DrawFractionItem1A(void *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommon_DrawFractionItem1A(a0, a1, a2, a3, a4, a5) (XI_SP(a4) YkCommon_DrawFractionItem1A((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
