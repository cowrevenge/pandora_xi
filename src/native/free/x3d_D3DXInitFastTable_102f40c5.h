/* x3d_D3DXInitFastTable_102f40c5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t x3d_D3DXInitFastTable(struct o_102f40c5_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define x3d_D3DXInitFastTable(a0) x3d_D3DXInitFastTable((struct o_102f40c5_0 *)(uintptr_t)(a0))
#endif
