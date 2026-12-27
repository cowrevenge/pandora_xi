/* CD3DXCodecDXT_ctor_102e5db0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXCodecDXT_ctor(struct o_102e5db0_0 *self, struct o_102e5db0_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodecDXT_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CD3DXCodecDXT_ctor((struct o_102e5db0_0 *)(uintptr_t)(a0), (struct o_102e5db0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
