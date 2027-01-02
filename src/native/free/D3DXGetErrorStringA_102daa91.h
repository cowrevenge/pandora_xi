/* D3DXGetErrorStringA_102daa91 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DXGetErrorStringA(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXGetErrorStringA(a0, a1, a2, a3, a4, a5) (XI_SP(a5) D3DXGetErrorStringA((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4)))
#endif
