/* ntCacheShutdown_100d8ba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ntCacheShutdown(uint32_t pnx_entry, void *self, struct o_100d8ba0_2 *arg1, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntCacheShutdown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) ntCacheShutdown(((a0) == 0x100d8bafu ? 1u : (a0) == 0x100d8bc2u ? 2u : (a0) == 0x100d8bccu ? 3u : (a0) == 0x100d8be8u ? 4u : (a0) == 0x100d8bf5u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_100d8ba0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
