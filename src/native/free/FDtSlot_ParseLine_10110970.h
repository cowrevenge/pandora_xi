/* FDtSlot_ParseLine_10110970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtSlot_ParseLine(uintptr_t self, struct o_10110970_1 *arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSlot_ParseLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FDtSlot_ParseLine((uintptr_t)(uintptr_t)(a0), (struct o_10110970_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
