/* CD3DXFile_Close_102e72b1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXFile_Close(struct o_1000f790_1 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXFile_Close(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXFile_Close((struct o_1000f790_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
