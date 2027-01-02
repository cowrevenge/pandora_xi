/* c_D3DXVec3TransformCoord_102d9a19 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t c_D3DXVec3TransformCoord(uint32_t pnx_entry, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_10027e90_1 *arg3, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXVec3TransformCoord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) c_D3DXVec3TransformCoord(((a0) == 0x102d9ab1u ? 1u : (a0) == 0x102d9abbu ? 2u : (a0) == 0x102d9ad4u ? 3u : 0u), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10027e90_1 *)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
