/* YmGenerater_fn_10053840_10053840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmGenerater_fn_10053840(uintptr_t param_1, uintptr_t param_2, uint32_t in_ebx, struct o_10053840_3 *in_edi, struct o_10053840_4 *in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_fn_10053840(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YmGenerater_fn_10053840((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10053840_3 *)(uintptr_t)(a3), (struct o_10053840_4 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
