/* D3DX_jinit_marker_reader_102eefa4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_jinit_marker_reader(void *self, struct o_102eefa4_1 *arg1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jinit_marker_reader(a0, a1, a2, a3, a4) (XI_SP(a2) D3DX_jinit_marker_reader((void *)(uintptr_t)(a0), (struct o_102eefa4_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
