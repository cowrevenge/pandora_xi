/* SqshCurves_in_file_sqshCurves_c_inner_step_102b51c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqshCurves_in_file_sqshCurves_c_inner_step(uint32_t pnx_entry, uintptr_t in_esi, uintptr_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqshCurves_in_file_sqshCurves_c_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a3) SqshCurves_in_file_sqshCurves_c_inner_step(((a0) == 0x102b51cdu ? 1u : (a0) == 0x102b51e1u ? 2u : (a0) == 0x102b51e9u ? 3u : (a0) == 0x102b5205u ? 4u : (a0) == 0x102b5225u ? 5u : (a0) == 0x102b5263u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
