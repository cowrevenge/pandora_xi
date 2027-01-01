/* sqsdSampling_BakeOntoShape_10299270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqsdSampling_BakeOntoShape(uint32_t pnx_entry, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, struct o_10299270_7 *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqsdSampling_BakeOntoShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) sqsdSampling_BakeOntoShape(((a0) == 0x1029927du ? 1u : (a0) == 0x10299284u ? 2u : (a0) == 0x10299289u ? 3u : (a0) == 0x1029928eu ? 4u : (a0) == 0x10299298u ? 5u : (a0) == 0x102992a4u ? 6u : (a0) == 0x102992a9u ? 7u : (a0) == 0x102992b0u ? 8u : (a0) == 0x102992c6u ? 9u : (a0) == 0x102992d0u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10299270_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
