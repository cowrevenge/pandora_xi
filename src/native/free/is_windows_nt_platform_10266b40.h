/* is_windows_nt_platform_10266b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t is_windows_nt_platform(uint32_t pnx_entry, uint32_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define is_windows_nt_platform(a0, a1, a2, a3, a4, a5) (XI_SP(a3) is_windows_nt_platform(((a0) == 0x10266b5du ? 1u : (a0) == 0x10266b66u ? 2u : (a0) == 0x10266b68u ? 3u : (a0) == 0x10266b6fu ? 4u : (a0) == 0x10266b78u ? 5u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
