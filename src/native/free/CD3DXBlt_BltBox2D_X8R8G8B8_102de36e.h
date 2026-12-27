/* CD3DXBlt_BltBox2D_X8R8G8B8_102de36e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXBlt_BltBox2D_X8R8G8B8(struct o_102de080_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_BltBox2D_X8R8G8B8(a0, a1, a2) (XI_SP(a1) CD3DXBlt_BltBox2D_X8R8G8B8((struct o_102de080_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
