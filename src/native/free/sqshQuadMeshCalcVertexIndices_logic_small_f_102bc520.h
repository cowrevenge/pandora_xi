/* sqshQuadMeshCalcVertexIndices_logic_small_f_102bc520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_f(void *self, struct o_102b7fa0_v111 *arg1, struct o_102bc520_2 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_f(a0, a1, a2, a3, a4, a5, a6, a7) sqshQuadMeshCalcVertexIndices_logic_small_f((void *)(uintptr_t)(a0), (struct o_102b7fa0_v111 *)(uintptr_t)(a1), (struct o_102bc520_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
