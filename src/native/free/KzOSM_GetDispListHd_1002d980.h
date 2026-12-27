/* KzOSM_GetDispListHd_1002d980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzOSM_GetDispListHd(struct o_1002d980_0 *param_1, uint32_t in_ebp, struct o_1002d980_2 *in_ebx, uint32_t in_edi, struct o_10003710_v50 *in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_GetDispListHd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) KzOSM_GetDispListHd((struct o_1002d980_0 *)(uintptr_t)(a0), (a1), (struct o_1002d980_2 *)(uintptr_t)(a2), (a3), (struct o_10003710_v50 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
