/* c_D3DXMatrixTranspose_102d7172 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXMatrixTranspose(struct o_102d7172_0 *arg1, struct o_102d7172_1 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXMatrixTranspose(a0, a1, a2) ((uint32_t)(uintptr_t)c_D3DXMatrixTranspose((struct o_102d7172_0 *)(uintptr_t)(a0), (struct o_102d7172_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
