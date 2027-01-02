/* NetCellFont_SelectNext_100e8c70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NetCellFont_SelectNext(uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_SelectNext(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) NetCellFont_SelectNext((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
