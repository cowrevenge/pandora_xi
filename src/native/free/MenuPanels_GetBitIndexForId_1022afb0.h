/* MenuPanels_GetBitIndexForId_1022afb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_GetBitIndexForId(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_10004ed0_0 *arg2, struct o_100013c0_t3 *arg3, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_GetBitIndexForId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) MenuPanels_GetBitIndexForId(((a0) == 0x1022afdbu ? 1u : (a0) == 0x1022afe0u ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
