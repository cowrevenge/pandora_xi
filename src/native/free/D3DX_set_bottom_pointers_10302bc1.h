/* D3DX_set_bottom_pointers_10302bc1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_set_bottom_pointers(struct o_10302bc1_0 *in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_set_bottom_pointers(a0) D3DX_set_bottom_pointers((struct o_10302bc1_0 *)(uintptr_t)(a0))
#endif
