/* D3DX_inflate_set_dictionary_10308da1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_inflate_set_dictionary(struct o_10308da1_0 *arg1, struct o_10001520_v178 *arg2, uint32_t arg3, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_inflate_set_dictionary(a0, a1, a2, a3) D3DX_inflate_set_dictionary((struct o_10308da1_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3))
#endif
