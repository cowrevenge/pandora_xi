/* CBaseFilter_ctor_with_hr_10261290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseFilter_ctor_with_hr(struct o_10261230_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, struct o_1000f790_1 *param_5, uint32_t param_6, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseFilter_ctor_with_hr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CBaseFilter_ctor_with_hr((struct o_10261230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_1000f790_1 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
