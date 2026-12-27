/* YmScheduler_fn_1002d8e0_1002d8e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmScheduler_fn_1002d8e0(uint32_t in_eax, uint32_t in_edi, struct o_1002d8e0_2 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_1002d8e0(a0, a1, a2, a3, a4, a5) YmScheduler_fn_1002d8e0((a0), (a1), (struct o_1002d8e0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
