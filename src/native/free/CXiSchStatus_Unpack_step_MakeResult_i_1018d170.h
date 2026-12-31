/* CXiSchStatus_Unpack_step_MakeResult_i_1018d170 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSchStatus_Unpack_step_MakeResult_i(struct o_1018d170_0 *param_1, struct o_1018d170_1 *param_2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_Unpack_step_MakeResult_i(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CXiSchStatus_Unpack_step_MakeResult_i((struct o_1018d170_0 *)(uintptr_t)(a0), (struct o_1018d170_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
