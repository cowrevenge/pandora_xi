/* CD3DXFile_dtor_thunk_1032816b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXFile_dtor_thunk(uintptr_t in_eax, void *in_ebp, uintptr_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXFile_dtor_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CD3DXFile_dtor_thunk((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
