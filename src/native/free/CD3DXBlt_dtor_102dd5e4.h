/* CD3DXBlt_dtor_102dd5e4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXBlt_dtor(struct o_102dd5e4_0 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CD3DXBlt_dtor((struct o_102dd5e4_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
