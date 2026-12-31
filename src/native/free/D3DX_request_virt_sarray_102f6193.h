/* D3DX_request_virt_sarray_102f6193 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_request_virt_sarray(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_102f6193_4 *arg1, uintptr_t arg2, uint32_t arg3, struct o_102f5ed9_13 *in_eax, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_request_virt_sarray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) D3DX_request_virt_sarray((void *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_102f6193_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_102f5ed9_13 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
