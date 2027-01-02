/* DirectInput_ReleaseDevice_10008770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DirectInput_ReleaseDevice(uint32_t pnx_entry, struct o_10008770_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_10008770_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DirectInput_ReleaseDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) DirectInput_ReleaseDevice(((a0) == 0x1000877bu ? 1u : (a0) == 0x10008784u ? 2u : (a0) == 0x1000879fu ? 3u : (a0) == 0x100087bfu ? 4u : 0u), (struct o_10008770_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10008770_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
