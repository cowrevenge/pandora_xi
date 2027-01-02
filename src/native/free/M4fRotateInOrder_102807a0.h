/* M4fRotateInOrder_102807a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void M4fRotateInOrder(uint32_t pnx_entry, void *self, uint32_t arg5, uint32_t arg7, uintptr_t arg8, struct o_1027edd0_0 *arg1, uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define M4fRotateInOrder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a10) M4fRotateInOrder(((a0) == 0x102807aeu ? 1u : (a0) == 0x102807b5u ? 2u : (a0) == 0x10280864u ? 3u : (a0) == 0x10280917u ? 4u : (a0) == 0x102809c2u ? 5u : (a0) == 0x10280a7bu ? 6u : (a0) == 0x10280b34u ? 7u : (a0) == 0x10280bddu ? 8u : (a0) == 0x10280bdfu ? 9u : (a0) == 0x10280be5u ? 10u : (a0) == 0x10280bf2u ? 11u : (a0) == 0x10280c1fu ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_1027edd0_0 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
#endif
