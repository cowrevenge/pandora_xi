/* YkMyroom_DispAvailableGrid_101d5dc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkMyroom_DispAvailableGrid(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct x_YkFurniture *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_DispAvailableGrid(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkMyroom_DispAvailableGrid((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct x_YkFurniture *)(uintptr_t)(a4)))
#endif
