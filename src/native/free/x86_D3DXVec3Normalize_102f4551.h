/* x86_D3DXVec3Normalize_102f4551 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t x86_D3DXVec3Normalize(uint32_t pnx_entry, void *self, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define x86_D3DXVec3Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)x86_D3DXVec3Normalize(((a0) == 0x102f457du ? 1u : (a0) == 0x102f458cu ? 2u : (a0) == 0x102f45a2u ? 3u : (a0) == 0x102f45a6u ? 4u : (a0) == 0x102f45b8u ? 5u : (a0) == 0x102f4613u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
