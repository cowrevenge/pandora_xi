/* D3DXMatrixOrthoOffCenterRH_a_native_102d8765 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_102d8765_0 *D3DXMatrixOrthoOffCenterRH_a_native(struct o_102d8765_0 *arg1, struct o_102d8765_1 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXMatrixOrthoOffCenterRH_a_native(a0, a1) ((uint32_t)(uintptr_t)D3DXMatrixOrthoOffCenterRH_a_native((struct o_102d8765_0 *)(uintptr_t)(a0), (struct o_102d8765_1 *)(uintptr_t)(a1)))
#endif
