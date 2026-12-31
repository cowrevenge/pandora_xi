/* D3DX_jinit_phuff_decoder_1030500f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_jinit_phuff_decoder(void *self, struct o_1030500f_1 *arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jinit_phuff_decoder(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) D3DX_jinit_phuff_decoder((void *)(uintptr_t)(a0), (struct o_1030500f_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
