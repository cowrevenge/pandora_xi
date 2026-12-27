/* D3DX_start_iMCU_row_10302f25 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_start_iMCU_row(struct o_10302f25_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_start_iMCU_row(a0) D3DX_start_iMCU_row((struct o_10302f25_0 *)(uintptr_t)(a0))
#endif
