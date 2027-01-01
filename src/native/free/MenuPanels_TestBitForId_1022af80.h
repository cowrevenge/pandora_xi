/* MenuPanels_TestBitForId_1022af80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MenuPanels_TestBitForId(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_TestBitForId(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) MenuPanels_TestBitForId((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
#endif
