/* YmCameraManager_GetFrameMatrix_1001eaf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmCameraManager_GetFrameMatrix(uint32_t pnx_entry, struct o_1001eaf0_1 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_1001eaf0_1 *machine_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraManager_GetFrameMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) YmCameraManager_GetFrameMatrix(((a0) == 0x1001eb27u ? 1u : (a0) == 0x1001eb35u ? 2u : (a0) == 0x1001eb46u ? 3u : (a0) == 0x1001eb54u ? 4u : (a0) == 0x1001eb63u ? 5u : (a0) == 0x1001eb73u ? 6u : (a0) == 0x1001eb7bu ? 7u : (a0) == 0x1001eba0u ? 8u : 0u), (struct o_1001eaf0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_1001eaf0_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
