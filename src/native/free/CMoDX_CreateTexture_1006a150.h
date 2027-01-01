/* CMoDX_CreateTexture_1006a150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoDX_CreateTexture(uint32_t pnx_entry, struct o_1006a150_1 *self, uint32_t arg1, uint32_t arg2, struct o_10004eb0_0 *arg3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDX_CreateTexture(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoDX_CreateTexture(((a0) == 0x1006a16eu ? 1u : 0u), (struct o_1006a150_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10004eb0_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
