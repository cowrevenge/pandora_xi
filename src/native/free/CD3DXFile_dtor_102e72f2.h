/* CD3DXFile_dtor_102e72f2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXFile_dtor(struct o_100764c0_v11 *self, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXFile_dtor(a0, a1, a2, a3) (XI_SP(a3) CD3DXFile_dtor((struct o_100764c0_v11 *)(uintptr_t)(a0), (a1), (a2)))
#endif
