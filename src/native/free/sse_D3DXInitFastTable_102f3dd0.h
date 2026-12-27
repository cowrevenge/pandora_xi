/* sse_D3DXInitFastTable_102f3dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sse_D3DXInitFastTable(struct o_102f3dd0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sse_D3DXInitFastTable(a0) sse_D3DXInitFastTable((struct o_102f3dd0_0 *)(uintptr_t)(a0))
#endif
