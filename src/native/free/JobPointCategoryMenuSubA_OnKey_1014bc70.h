/* JobPointCategoryMenuSubA_OnKey_1014bc70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t JobPointCategoryMenuSubA_OnKey(struct o_1014bc70_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JobPointCategoryMenuSubA_OnKey(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) JobPointCategoryMenuSubA_OnKey((struct o_1014bc70_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
