/* FsConfig_setAutoOffline_1019c510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsConfig_setAutoOffline(uint32_t pnx_entry, void *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_setAutoOffline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FsConfig_setAutoOffline(((a0) == 0x1019c519u ? 1u : (a0) == 0x1019c534u ? 2u : (a0) == 0x1019c546u ? 3u : (a0) == 0x1019c557u ? 4u : (a0) == 0x1019c560u ? 5u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
