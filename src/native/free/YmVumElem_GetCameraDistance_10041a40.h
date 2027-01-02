/* YmVumElem_GetCameraDistance_10041a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmVumElem_GetCameraDistance(uint32_t pnx_entry, struct o_10041a40_1 *self, uint32_t in_esi, struct o_10041a40_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmVumElem_GetCameraDistance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) YmVumElem_GetCameraDistance(((a0) == 0x10041a56u ? 1u : (a0) == 0x10041a62u ? 2u : (a0) == 0x10041a6au ? 3u : (a0) == 0x10041a74u ? 4u : (a0) == 0x10041a78u ? 5u : (a0) == 0x10041a7au ? 6u : (a0) == 0x10041a8eu ? 7u : 0u), (struct o_10041a40_1 *)(uintptr_t)(a1), (a2), (struct o_10041a40_1 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
