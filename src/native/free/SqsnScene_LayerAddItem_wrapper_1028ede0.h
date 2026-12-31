/* SqsnScene_LayerAddItem_wrapper_1028ede0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqsnScene_LayerAddItem_wrapper(struct o_1028ede0_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_1026ea20_v331 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_LayerAddItem_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqsnScene_LayerAddItem_wrapper((struct o_1028ede0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1026ea20_v331 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
