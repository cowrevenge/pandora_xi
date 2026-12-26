/* D3DX_reset_marker_reader_102eef7a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_reset_marker_reader(struct o_102eef7a_0 *arg1, struct o_102eef7a_t1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_reset_marker_reader(a0, a1) D3DX_reset_marker_reader((struct o_102eef7a_0 *)(uintptr_t)(a0), (struct o_102eef7a_t1 **)(uintptr_t)(a1))
#endif
