/* CD3DXBlt_BltBox2D_A1R5G5B5_102de613 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXBlt_BltBox2D_A1R5G5B5(struct o_102de39f_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_BltBox2D_A1R5G5B5(a0, a1) CD3DXBlt_BltBox2D_A1R5G5B5((struct o_102de39f_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
