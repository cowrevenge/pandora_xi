/* NetCellFont_LookupMaskedTable_101072d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_LookupMaskedTable(uintptr_t param_1, uint32_t param_2, struct o_101072d0_2 *param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_LookupMaskedTable(a0, a1, a2, a3) NetCellFont_LookupMaskedTable((uintptr_t)(uintptr_t)(a0), (a1), (struct o_101072d0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
