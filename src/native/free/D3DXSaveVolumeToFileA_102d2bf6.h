/* D3DXSaveVolumeToFileA_102d2bf6 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DXSaveVolumeToFileA(uint32_t param_1, uintptr_t param_2, struct o_102d2a73_7 *param_3, uint32_t param_4, struct x_XiDateTime *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXSaveVolumeToFileA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) D3DXSaveVolumeToFileA((a0), (uintptr_t)(uintptr_t)(a1), (struct o_102d2a73_7 *)(uintptr_t)(a2), (a3), (struct x_XiDateTime *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9)))
#endif
