/* init_D3DXVec3TransformNormal_102d67fd - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t init_D3DXVec3TransformNormal(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define init_D3DXVec3TransformNormal(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a0) init_D3DXVec3TransformNormal((a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
