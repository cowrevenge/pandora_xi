/* D3DX_do_barray_io_102f645c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_do_barray_io(uintptr_t arg1, uint32_t arg2, struct o_102f63d4_2 *in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_do_barray_io(a0, a1, a2, a3) (XI_SP(a3) D3DX_do_barray_io((uintptr_t)(uintptr_t)(a0), (a1), (struct o_102f63d4_2 *)(uintptr_t)(a2)))
#endif
