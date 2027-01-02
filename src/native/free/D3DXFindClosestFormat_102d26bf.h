/* D3DXFindClosestFormat_102d26bf - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DXFindClosestFormat(void *self, uintptr_t arg2, struct o_102d26bf_2 *arg3, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXFindClosestFormat(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)D3DXFindClosestFormat((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102d26bf_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
