/* CD3DXBlt_BltNone_eh_unwind_1_103281cb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXBlt_BltNone_eh_unwind_1(uint32_t *ebp, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_BltNone_eh_unwind_1(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXBlt_BltNone_eh_unwind_1((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
