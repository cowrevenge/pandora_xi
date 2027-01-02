/* FDtLink_ParseLine_101101f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtLink_ParseLine(struct o_10110140_0 *self, struct o_101101f0_1 *arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtLink_ParseLine(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FDtLink_ParseLine((struct o_10110140_0 *)(uintptr_t)(a0), (struct o_101101f0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
