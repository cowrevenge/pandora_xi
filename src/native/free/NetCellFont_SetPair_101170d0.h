/* NetCellFont_SetPair_101170d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_SetPair(struct o_101170d0_0 *param_1, uint32_t param_2, uintptr_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_SetPair(a0, a1, a2) NetCellFont_SetPair((struct o_101170d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
#endif
