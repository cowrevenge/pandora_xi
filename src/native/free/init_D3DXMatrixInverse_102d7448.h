/* init_D3DXMatrixInverse_102d7448 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void init_D3DXMatrixInverse(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define init_D3DXMatrixInverse(a0, a1, a2, a3, a4) (XI_SP(a0) init_D3DXMatrixInverse((a1), (a2), (a3), (a4)))
#endif
