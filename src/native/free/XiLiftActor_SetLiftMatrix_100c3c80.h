/* XiLiftActor_SetLiftMatrix_100c3c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiLiftActor_SetLiftMatrix(struct o_100c3c00_0 *param_1, uintptr_t param_2, struct o_100aca30_v26 *param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiLiftActor_SetLiftMatrix(a0, a1, a2, a3, a4, a5, a6) XiLiftActor_SetLiftMatrix((struct o_100c3c00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100aca30_v26 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
