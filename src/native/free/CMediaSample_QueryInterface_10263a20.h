/* CMediaSample_QueryInterface_10263a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaSample_QueryInterface(struct o_1000d400_0 **param_1, struct o_10001520_v178 *param_2, struct x_XiDateTime *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_QueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) CMediaSample_QueryInterface((struct o_1000d400_0 **)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (struct x_XiDateTime *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
