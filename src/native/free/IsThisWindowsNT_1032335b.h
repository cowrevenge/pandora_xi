/* IsThisWindowsNT_1032335b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t IsThisWindowsNT(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t *out_eax, uintptr_t *out_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IsThisWindowsNT(a0, a1, a2, a3, a4) (XI_SP(a2) IsThisWindowsNT(((a0) == 0x1032337fu ? 1u : (a0) == 0x10323388u ? 2u : (a0) == 0x1032338du ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
