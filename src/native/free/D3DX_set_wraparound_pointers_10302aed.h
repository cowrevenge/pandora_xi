/* D3DX_set_wraparound_pointers_10302aed - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_set_wraparound_pointers(struct o_10302aed_0 *in_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_set_wraparound_pointers(a0) D3DX_set_wraparound_pointers((struct o_10302aed_0 *)(uintptr_t)(a0))
#endif
