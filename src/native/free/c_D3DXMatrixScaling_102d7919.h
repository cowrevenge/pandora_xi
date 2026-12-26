/* c_D3DXMatrixScaling_102d7919 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void c_D3DXMatrixScaling(struct o_102d7919_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, struct o_102d7919_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXMatrixScaling(a0, a1, a2, a3, a4) c_D3DXMatrixScaling((struct o_102d7919_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_102d7919_0 **)(uintptr_t)(a4))
#endif
