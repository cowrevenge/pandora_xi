/* NetCellFont_IsId50To99Or88Or89_100fd3a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_IsId50To99Or88Or89(uintptr_t param_1, uintptr_t eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_IsId50To99Or88Or89(a0, a1, a2) NetCellFont_IsId50To99Or88Or89((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
