/* NetCellFont_UnpackBitFields_wrapper_10106c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_UnpackBitFields_wrapper(struct o_10004f10_18 *param_1, struct o_101061b0_1 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_UnpackBitFields_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) NetCellFont_UnpackBitFields_wrapper((struct o_10004f10_18 *)(uintptr_t)(a0), (struct o_101061b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
