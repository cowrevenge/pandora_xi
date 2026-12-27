/* CD3DXBlt_BltTriangle2D_eh_unwind_1_10328293 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXBlt_BltTriangle2D_eh_unwind_1(struct o_100035b0_v27 *ebp, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_BltTriangle2D_eh_unwind_1(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CD3DXBlt_BltTriangle2D_eh_unwind_1((struct o_100035b0_v27 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
