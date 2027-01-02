/* c_D3DXQuaternionLn_102d8fa1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXQuaternionLn(uint32_t pnx_entry, void *self, struct o_10026ef0_0 *arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_10003710_v59 *machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_c0);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXQuaternionLn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a9) c_D3DXQuaternionLn(((a0) == 0x102d8fb9u ? 1u : (a0) == 0x102d8fc1u ? 2u : (a0) == 0x102d8fdcu ? 3u : (a0) == 0x102d8fe6u ? 4u : (a0) == 0x102d9002u ? 5u : (a0) == 0x102d9005u ? 6u : (a0) == 0x102d9015u ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_10003710_v59 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (a19))))
#endif
