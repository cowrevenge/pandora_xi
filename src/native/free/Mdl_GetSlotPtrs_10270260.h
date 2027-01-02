/* Mdl_GetSlotPtrs_10270260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_GetSlotPtrs(uintptr_t param_1, struct o_10004ed0_0 *param_2, struct o_10005a40_v6732 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_GetSlotPtrs(a0, a1, a2) Mdl_GetSlotPtrs((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2))
#endif
