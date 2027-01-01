/* CUnknown_ctor_with_hr_10265a10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CUnknown_ctor_with_hr(struct o_100c31f0_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CUnknown_ctor_with_hr(a0, a1, a2, a3, a4, a5, a6, a7) CUnknown_ctor_with_hr((struct o_100c31f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
#endif
