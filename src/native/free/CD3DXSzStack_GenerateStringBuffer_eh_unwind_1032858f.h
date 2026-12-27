/* CD3DXSzStack_GenerateStringBuffer_eh_unwind_1032858f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXSzStack_GenerateStringBuffer_eh_unwind(uint32_t *in_ebp, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXSzStack_GenerateStringBuffer_eh_unwind(a0, a1, a2) (XI_SP(a1) CD3DXSzStack_GenerateStringBuffer_eh_unwind((uint32_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
