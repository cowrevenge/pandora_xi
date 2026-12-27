/* FFWCaSetQueryRace_10107d50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaSetQueryRace(struct o_10107d50_0 *param1, uint32_t param2, uint32_t call_eax, uint32_t ebx, uint32_t saved_ebx, uintptr_t *out_eax, uintptr_t *out_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaSetQueryRace(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FFWCaSetQueryRace((struct o_10107d50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
