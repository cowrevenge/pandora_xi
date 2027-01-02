/* FDtFileParser__parseTextVer1_1010cb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtFileParser__parseTextVer1(struct o_1010cb40_0 *arg1, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_zf, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtFileParser__parseTextVer1(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) FDtFileParser__parseTextVer1((struct o_1010cb40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
