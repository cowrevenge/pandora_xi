/* FFWCaGetAreaType_10107210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaGetAreaType(uint32_t param_1, uint32_t param_2, uint32_t param_3, struct o_10107210_3 *param_4, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaGetAreaType(a0, a1, a2, a3, a4) FFWCaGetAreaType((a0), (a1), (a2), (struct o_10107210_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
