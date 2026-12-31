/* FurnitureLocatedInfo_DispAvailableGrid_101cf0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FurnitureLocatedInfo_DispAvailableGrid(struct o_101cf0a0_0 *self, struct x_YkFurniture *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FurnitureLocatedInfo_DispAvailableGrid(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FurnitureLocatedInfo_DispAvailableGrid((struct o_101cf0a0_0 *)(uintptr_t)(a0), (struct x_YkFurniture *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
