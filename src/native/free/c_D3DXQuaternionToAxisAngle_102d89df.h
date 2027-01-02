/* c_D3DXQuaternionToAxisAngle_102d89df - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXQuaternionToAxisAngle(uint32_t pnx_entry, struct o_10026ef0_0 *arg1, struct o_10003890_v392 *arg2, struct o_10005a40_v6653 *arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_c0);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXQuaternionToAxisAngle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) c_D3DXQuaternionToAxisAngle(((a0) == 0x102d8a1fu ? 1u : (a0) == 0x102d8a23u ? 2u : (a0) == 0x102d8a41u ? 3u : (a0) == 0x102d8a43u ? 4u : (a0) == 0x102d8a4au ? 5u : (a0) == 0x102d8a52u ? 6u : (a0) == 0x102d8a58u ? 7u : (a0) == 0x102d8a5eu ? 8u : (a0) == 0x102d8a6cu ? 9u : (a0) == 0x102d8a73u ? 10u : (a0) == 0x102d8a77u ? 11u : 0u), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10005a40_v6653 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (a16))))
#endif
