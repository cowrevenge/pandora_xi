/* D3DX_jinit_d_post_controller_103054c2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_jinit_d_post_controller(void *self, struct o_103054c2_1 *arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jinit_d_post_controller(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) D3DX_jinit_d_post_controller((void *)(uintptr_t)(a0), (struct o_103054c2_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
