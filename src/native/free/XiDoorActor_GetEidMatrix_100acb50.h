/* XiDoorActor_GetEidMatrix_100acb50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiDoorActor_GetEidMatrix(struct o_100acb50_0 *self, uintptr_t arg1, struct o_100acb50_2 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_GetEidMatrix(a0, a1, a2, a3, a4, a5, a6, a7) XiDoorActor_GetEidMatrix((struct o_100acb50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100acb50_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
