/* YmTask_GetDepthScale_step_empty_b_10072e00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmTask_GetDepthScale_step_empty_b_10072e00(struct o_10072e00_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_GetDepthScale_step_empty_b_10072e00(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YmTask_GetDepthScale_step_empty_b_10072e00((struct o_10072e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
