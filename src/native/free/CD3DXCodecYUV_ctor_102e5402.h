/* CD3DXCodecYUV_ctor_102e5402 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXCodecYUV_ctor(struct o_102e5402_0 *self, struct o_102e5402_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodecYUV_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) CD3DXCodecYUV_ctor((struct o_102e5402_0 *)(uintptr_t)(a0), (struct o_102e5402_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
