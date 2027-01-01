/* D3DX_request_virt_barray_102f61f4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_request_virt_barray(uint32_t pnx_entry, void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_102f61f4_5 *arg1, uintptr_t arg2, uint32_t arg3, struct o_102f5ed9_13 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102f61f4_14 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_request_virt_barray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) D3DX_request_virt_barray(((a0) == 0x102f6208u ? 1u : (a0) == 0x102f621bu ? 2u : (a0) == 0x102f621cu ? 3u : (a0) == 0x102f6225u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_102f61f4_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_102f5ed9_13 *)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (struct o_102f61f4_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
#endif
