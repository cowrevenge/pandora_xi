/* CD3DXBlt_BltPoint_eh_unwind_0_103281df - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXBlt_BltPoint_eh_unwind_0(uint32_t *in_ebp, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBlt_BltPoint_eh_unwind_0(a0, a1, a2, a3) (XI_SP(a2) CD3DXBlt_BltPoint_eh_unwind_0((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
