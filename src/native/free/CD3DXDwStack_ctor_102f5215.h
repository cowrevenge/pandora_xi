/* CD3DXDwStack_ctor_102f5215 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXDwStack_ctor(struct o_10026de0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXDwStack_ctor(a0, a1, a2) CD3DXDwStack_ctor((struct o_10026de0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
