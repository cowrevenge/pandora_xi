/* init_D3DXMatrixMultiplyTranspose_102d71df - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t init_D3DXMatrixMultiplyTranspose(void *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define init_D3DXMatrixMultiplyTranspose(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) init_D3DXMatrixMultiplyTranspose((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
