/* gcCacheGetInstallTime_100e3220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcCacheGetInstallTime(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcCacheGetInstallTime(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) gcCacheGetInstallTime(((a0) == 0x100e322du ? 1u : (a0) == 0x100e3242u ? 2u : (a0) == 0x100e3250u ? 3u : (a0) == 0x100e326fu ? 4u : (a0) == 0x100e3278u ? 5u : (a0) == 0x100e32a5u ? 6u : (a0) == 0x100e32bfu ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
