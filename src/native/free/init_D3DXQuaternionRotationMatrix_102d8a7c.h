/* init_D3DXQuaternionRotationMatrix_102d8a7c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t init_D3DXQuaternionRotationMatrix(uint32_t eax, uint32_t edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define init_D3DXQuaternionRotationMatrix(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) init_D3DXQuaternionRotationMatrix((a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
