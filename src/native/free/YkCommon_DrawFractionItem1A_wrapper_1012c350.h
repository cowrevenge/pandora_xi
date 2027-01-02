/* YkCommon_DrawFractionItem1A_wrapper_1012c350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkCommon_DrawFractionItem1A_wrapper(struct o_100446a0_v319 *param_1, uint32_t param_2, struct o_1012c030_2 *param_3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommon_DrawFractionItem1A_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkCommon_DrawFractionItem1A_wrapper((struct o_100446a0_v319 *)(uintptr_t)(a0), (a1), (struct o_1012c030_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
