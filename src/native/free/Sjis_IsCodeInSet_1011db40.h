/* Sjis_IsCodeInSet_1011db40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Sjis_IsCodeInSet(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sjis_IsCodeInSet(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) Sjis_IsCodeInSet(((a0) == 0x1011db4fu ? 1u : (a0) == 0x1011db5du ? 2u : (a0) == 0x1011db63u ? 3u : (a0) == 0x1011db69u ? 4u : (a0) == 0x1011db6fu ? 5u : (a0) == 0x1011db75u ? 6u : (a0) == 0x1011db7bu ? 7u : (a0) == 0x1011db81u ? 8u : (a0) == 0x1011db87u ? 9u : (a0) == 0x1011db8du ? 10u : (a0) == 0x1011db93u ? 11u : (a0) == 0x1011db96u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
