/* CDynamicOutputPin_StartUsingOutputPin_eh_unwind_10327c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CDynamicOutputPin_StartUsingOutputPin_eh_unwind(uint32_t ebp, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDynamicOutputPin_StartUsingOutputPin_eh_unwind(a0, a1, a2, a3, a4) CDynamicOutputPin_StartUsingOutputPin_eh_unwind((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
