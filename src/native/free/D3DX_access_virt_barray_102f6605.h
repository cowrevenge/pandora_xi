/* D3DX_access_virt_barray_102f6605 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_access_virt_barray(void *self, uint32_t arg5, struct o_101f2bb0_v462 **arg1, struct o_102f64e7_2 *arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_access_virt_barray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) D3DX_access_virt_barray((void *)(uintptr_t)(a0), (a1), (struct o_101f2bb0_v462 **)(uintptr_t)(a2), (struct o_102f64e7_2 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
