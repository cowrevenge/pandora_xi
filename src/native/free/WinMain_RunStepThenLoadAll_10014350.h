/* WinMain_RunStepThenLoadAll_10014350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void WinMain_RunStepThenLoadAll(struct o_10014350_0 *in_ebp, uintptr_t in_ebx, uint32_t in_edi, struct o_10014350_3 *in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_n5082 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define WinMain_RunStepThenLoadAll(a0, a1, a2, a3, a4, a5, a6, a7, a8) WinMain_RunStepThenLoadAll((struct o_10014350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10014350_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (struct o_n5082 **)(uintptr_t)(a8))
#endif
