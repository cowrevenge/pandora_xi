/* NetCellFont_UnpackBitFields_101061d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_UnpackBitFields(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uintptr_t arg_0x4, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_UnpackBitFields(a0, a1, a2, a3, a4, a5, a6, a7, a8) NetCellFont_UnpackBitFields((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))
#endif
