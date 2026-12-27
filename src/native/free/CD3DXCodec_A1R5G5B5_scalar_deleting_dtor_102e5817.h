/* CD3DXCodec_A1R5G5B5_scalar_deleting_dtor_102e5817 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXCodec_A1R5G5B5_scalar_deleting_dtor(struct o_102e54fa_0 *self, uint32_t flag, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodec_A1R5G5B5_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) CD3DXCodec_A1R5G5B5_scalar_deleting_dtor((struct o_102e54fa_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
