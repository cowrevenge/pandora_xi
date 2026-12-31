/* CD3DXCodec_Create_eh_unwind_30_10328477 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXCodec_Create_eh_unwind_30(uint32_t eax, uint32_t ecx, uint32_t edx, struct o_100030c0_v14 *in_ebp, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodec_Create_eh_unwind_30(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CD3DXCodec_Create_eh_unwind_30((a0), (a1), (a2), (struct o_100030c0_v14 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
