/* Mat4x4_FromEulerAngles_1006fa40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Mat4x4_FromEulerAngles(uint32_t pnx_entry, struct o_1006fa40_1 *self, uint32_t arg1, struct o_10003890_v392 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10057fb0_v28588 *machine_edi, struct o_1006fa40_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mat4x4_FromEulerAngles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) Mat4x4_FromEulerAngles(((a0) == 0x1006faccu ? 1u : (a0) == 0x1006fad3u ? 2u : 0u), (struct o_1006fa40_1 *)(uintptr_t)(a1), (a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10057fb0_v28588 *)(uintptr_t)(a7), (struct o_1006fa40_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
