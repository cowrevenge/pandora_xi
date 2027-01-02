/* YmScheduler_fn_10071aa0_10071aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmScheduler_fn_10071aa0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t result, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_10071aa0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YmScheduler_fn_10071aa0((a0), (a1), (a2), (a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
