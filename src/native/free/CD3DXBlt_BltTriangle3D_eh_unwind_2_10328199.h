/* CD3DXBlt_BltTriangle3D_eh_unwind_2_10328199 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXBlt_BltTriangle3D_eh_unwind_2(struct o_100859d0_v4 *ebp, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_BltTriangle3D_eh_unwind_2(a0, a1, a2) (XI_SP(a1) CD3DXBlt_BltTriangle3D_eh_unwind_2((struct o_100859d0_v4 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
