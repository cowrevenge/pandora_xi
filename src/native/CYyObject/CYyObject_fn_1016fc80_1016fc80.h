/* CYyObject_fn_1016fc80_1016fc80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyObject_fn_1016fc80(uintptr_t *param_1, uint32_t in_eax, struct o_100141c0_0 *in_ebp, uint32_t in_ebx, struct o_1016fc80_4 *in_edi, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyObject_fn_1016fc80(a0, a1, a2, a3, a4, a5, a6, a7) CYyObject_fn_1016fc80((uintptr_t *)(uintptr_t)(a0), (a1), (struct o_100141c0_0 *)(uintptr_t)(a2), (a3), (struct o_1016fc80_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
#endif
