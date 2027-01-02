/* YmCameraTask_GetT_1003d160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmCameraTask_GetT(uint32_t pnx_entry, struct o_1003d160_1 *self, uintptr_t arg1, uintptr_t in_esi, uintptr_t in_fswx, struct o_1003d160_1 *machine_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraTask_GetT(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a6) YmCameraTask_GetT(((a0) == 0x1003d16eu ? 1u : (a0) == 0x1003d173u ? 2u : (a0) == 0x1003d186u ? 3u : (a0) == 0x1003d18du ? 4u : (a0) == 0x1003d1a2u ? 5u : (a0) == 0x1003d1acu ? 6u : (a0) == 0x1003d1b1u ? 7u : (a0) == 0x1003d1beu ? 8u : (a0) == 0x1003d1c2u ? 9u : (a0) == 0x1003d1d3u ? 10u : (a0) == 0x1003d1e4u ? 11u : (a0) == 0x1003d1e8u ? 12u : (a0) == 0x1003d1f9u ? 13u : (a0) == 0x1003d20au ? 14u : 0u), (struct o_1003d160_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1003d160_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
