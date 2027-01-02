/* GetIntsecOf2Line_100aa3e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GetIntsecOf2Line(uint32_t pnx_entry, struct o_1004e360_1 *arg4, struct o_1004e360_1 *arg5, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_1004e360_1 *arg3, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GetIntsecOf2Line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) GetIntsecOf2Line(((a0) == 0x100aa482u ? 1u : (a0) == 0x100aa493u ? 2u : 0u), (struct o_1004e360_1 *)(uintptr_t)(a1), (struct o_1004e360_1 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (struct o_1004e360_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
