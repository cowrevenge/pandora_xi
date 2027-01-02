/* Actor_LookupPercentScaleB_100221e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Actor_LookupPercentScaleB(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Actor_LookupPercentScaleB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)Actor_LookupPercentScaleB(((a0) == 0x100221ecu ? 1u : (a0) == 0x100221f3u ? 2u : (a0) == 0x100221fcu ? 3u : (a0) == 0x1002220cu ? 4u : (a0) == 0x10022215u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
