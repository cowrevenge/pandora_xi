/* CD3DXBlt_BltBox2D_L8_native_102def93 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXBlt_BltBox2D_L8_native(uintptr_t self, uint32_t in_fcw, uintptr_t *out_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_BltBox2D_L8_native(a0, a1, a2) CD3DXBlt_BltBox2D_L8_native((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
