/* CXiControlActor_IsMovingTechnic_100a8d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiControlActor_IsMovingTechnic(struct o_1000ad70_v9 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiControlActor_IsMovingTechnic(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CXiControlActor_IsMovingTechnic((struct o_1000ad70_v9 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
