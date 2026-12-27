/* D3DX_codec_fpu_set_truncate_102e2005 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_codec_fpu_set_truncate(uintptr_t self, uint32_t in_fcw, uintptr_t *out_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_codec_fpu_set_truncate(a0, a1, a2) D3DX_codec_fpu_set_truncate((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
