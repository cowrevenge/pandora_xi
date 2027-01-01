/* YkFurniture_RotChild_101cd2d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkFurniture_RotChild(uintptr_t self, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_RotChild(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkFurniture_RotChild((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
