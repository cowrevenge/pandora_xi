/* StMemWindowScroll_10252040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StMemWindowScroll(uint32_t pnx_entry, struct o_10252040_1 *arg1, uint32_t arg2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StMemWindowScroll(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) StMemWindowScroll(((a0) == 0x10252055u ? 1u : (a0) == 0x10252068u ? 2u : (a0) == 0x1025206du ? 3u : (a0) == 0x10252074u ? 4u : (a0) == 0x10252096u ? 5u : (a0) == 0x1025209du ? 6u : (a0) == 0x102520b5u ? 7u : (a0) == 0x102520bcu ? 8u : 0u), (struct o_10252040_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
