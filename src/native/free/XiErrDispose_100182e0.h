/* XiErrDispose_100182e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiErrDispose(uintptr_t param_1, uintptr_t in_ebp, struct o_100182e0_2 *in_ebx, struct o_100182e0_3 *in_edi, struct o_100182e0_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiErrDispose(a0, a1, a2, a3, a4, a5, a6, a7, a8) XiErrDispose((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100182e0_2 *)(uintptr_t)(a2), (struct o_100182e0_3 *)(uintptr_t)(a3), (struct o_100182e0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
