/* CD3DXCodec_R5G6B5_scalar_deleting_dtor_102e579d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXCodec_R5G6B5_scalar_deleting_dtor(uintptr_t self, uint32_t eax, uint32_t ecx, uint32_t esi, uintptr_t arg_0x4, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodec_R5G6B5_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CD3DXCodec_R5G6B5_scalar_deleting_dtor((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
