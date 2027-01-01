/* gcGroupGetComlinkMessageAccessRight_100eabc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcGroupGetComlinkMessageAccessRight(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcGroupGetComlinkMessageAccessRight(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcGroupGetComlinkMessageAccessRight(((a0) == 0x100eabc9u ? 1u : (a0) == 0x100eabd0u ? 2u : (a0) == 0x100eabdeu ? 3u : (a0) == 0x100eabe5u ? 4u : (a0) == 0x100eabe8u ? 5u : (a0) == 0x100eac12u ? 6u : (a0) == 0x100eac21u ? 7u : (a0) == 0x100eac60u ? 8u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
