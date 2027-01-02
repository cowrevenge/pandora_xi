/* FsConfig__saveCharacterConfig_10195900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsConfig__saveCharacterConfig(uint32_t pnx_entry, struct o_101954d0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_101954d0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig__saveCharacterConfig(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsConfig__saveCharacterConfig(((a0) == 0x10195933u ? 1u : (a0) == 0x1019593bu ? 2u : (a0) == 0x10195946u ? 3u : (a0) == 0x1019594eu ? 4u : (a0) == 0x10195958u ? 5u : (a0) == 0x1019595du ? 6u : (a0) == 0x1019597eu ? 7u : (a0) == 0x10195988u ? 8u : 0u), (struct o_101954d0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101954d0_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
