/* NetCellFont_Copy12B_1010fee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_Copy12B(uintptr_t param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_Copy12B(a0, a1) NetCellFont_Copy12B((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
