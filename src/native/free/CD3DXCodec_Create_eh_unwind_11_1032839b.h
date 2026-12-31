/* CD3DXCodec_Create_eh_unwind_11_1032839b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXCodec_Create_eh_unwind_11(struct o_100030c0_v14 *ebp, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodec_Create_eh_unwind_11(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) CD3DXCodec_Create_eh_unwind_11((struct o_100030c0_v14 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
