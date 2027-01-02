/* sqmoMayaChannelLoad_102a51b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqmoMayaChannelLoad(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_102a51b0_7 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMayaChannelLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) sqmoMayaChannelLoad(((a0) == 0x102a51bcu ? 1u : (a0) == 0x102a51d0u ? 2u : (a0) == 0x102a51dau ? 3u : (a0) == 0x102a51e4u ? 4u : (a0) == 0x102a51f3u ? 5u : (a0) == 0x102a51ffu ? 6u : (a0) == 0x102a5213u ? 7u : (a0) == 0x102a521du ? 8u : (a0) == 0x102a5227u ? 9u : (a0) == 0x102a522du ? 10u : (a0) == 0x102a523eu ? 11u : (a0) == 0x102a5245u ? 12u : (a0) == 0x102a524bu ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102a51b0_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
