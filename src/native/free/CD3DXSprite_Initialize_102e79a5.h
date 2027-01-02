/* CD3DXSprite_Initialize_102e79a5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXSprite_Initialize(struct o_102e79a5_0 *self, struct o_n22816 **arg1, uint32_t in_ebp, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXSprite_Initialize(a0, a1, a2, a3, a4) (XI_SP(a4) CD3DXSprite_Initialize((struct o_102e79a5_0 *)(uintptr_t)(a0), (struct o_n22816 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
#endif
