/* CRendererInputPin_ctor_1025f8d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CRendererInputPin_ctor(struct o_1025f8d0_0 *param_1, struct o_1025f8d0_1 *param_2, uintptr_t param_3, struct o_10001e70_v183 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CRendererInputPin_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CRendererInputPin_ctor((struct o_1025f8d0_0 *)(uintptr_t)(a0), (struct o_1025f8d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
