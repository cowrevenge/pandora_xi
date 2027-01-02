/* NetCellFont_ListInsertBefore_10110040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_ListInsertBefore(struct o_1010ba90_0 *param_1, struct o_1010b4a0_v146 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_ListInsertBefore(a0, a1) NetCellFont_ListInsertBefore((struct o_1010ba90_0 *)(uintptr_t)(a0), (struct o_1010b4a0_v146 *)(uintptr_t)(a1))
#endif
