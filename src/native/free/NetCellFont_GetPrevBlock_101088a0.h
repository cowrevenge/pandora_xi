/* NetCellFont_GetPrevBlock_101088a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_GetPrevBlock(uintptr_t param, uintptr_t ecx0, uint32_t eax, uintptr_t ecx, uint32_t edx, uint32_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_GetPrevBlock(a0, a1, a2, a3, a4, a5) NetCellFont_GetPrevBlock((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5))
#endif
