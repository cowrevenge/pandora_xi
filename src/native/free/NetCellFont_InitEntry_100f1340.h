/* NetCellFont_InitEntry_100f1340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_InitEntry(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, struct o_100f79c0 *param_4, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_InitEntry(a0, a1, a2, a3, a4) NetCellFont_InitEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100f79c0 *)(uintptr_t)(a3), (a4))
#endif
