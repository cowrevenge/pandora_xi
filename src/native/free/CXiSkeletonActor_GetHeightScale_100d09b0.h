/* CXiSkeletonActor_GetHeightScale_100d09b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiSkeletonActor_GetHeightScale(uint32_t pnx_entry, struct o_100d09b0_1 *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_100d09b0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_GetHeightScale(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CXiSkeletonActor_GetHeightScale(((a0) == 0x100d09c5u ? 1u : (a0) == 0x100d09d1u ? 2u : (a0) == 0x100d09dau ? 3u : (a0) == 0x100d09fau ? 4u : (a0) == 0x100d0a0du ? 5u : (a0) == 0x100d0a24u ? 6u : (a0) == 0x100d0a37u ? 7u : (a0) == 0x100d0a4eu ? 8u : (a0) == 0x100d0a61u ? 9u : 0u), (struct o_100d09b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_100d09b0_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
