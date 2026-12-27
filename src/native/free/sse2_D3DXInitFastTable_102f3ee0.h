/* sse2_D3DXInitFastTable_102f3ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sse2_D3DXInitFastTable(struct o_102f3ee0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sse2_D3DXInitFastTable(a0, a1) sse2_D3DXInitFastTable((struct o_102f3ee0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
