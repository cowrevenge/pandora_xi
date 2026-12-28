/* Viewport_SetClipped_10162010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Viewport_SetClipped(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Viewport_SetClipped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) Viewport_SetClipped(((a0) == 0x1016201du ? 1u : (a0) == 0x10162045u ? 2u : (a0) == 0x10162047u ? 3u : (a0) == 0x10162055u ? 4u : (a0) == 0x10162057u ? 5u : (a0) == 0x10162060u ? 6u : (a0) == 0x10162062u ? 7u : (a0) == 0x10162071u ? 8u : (a0) == 0x10162073u ? 9u : (a0) == 0x10162085u ? 10u : (a0) == 0x1016208fu ? 11u : (a0) == 0x101620acu ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
