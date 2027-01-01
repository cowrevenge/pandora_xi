/* NetCellFont_GetBlock2CFD8_100e47a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_GetBlock2CFD8(struct o_100013c0_t3 *param, uint32_t global, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_GetBlock2CFD8(a0, a1, a2, a3, a4) NetCellFont_GetBlock2CFD8((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
