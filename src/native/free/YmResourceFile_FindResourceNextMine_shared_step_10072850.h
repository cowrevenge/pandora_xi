/* YmResourceFile_FindResourceNextMine_shared_step_10072850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResourceFile_FindResourceNextMine_shared_step(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg7, struct o_10037ef0_v12 *arg1, struct o_10072770_v25 *arg2, uintptr_t arg3, struct o_10072850_7 *in_eax, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_FindResourceNextMine_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YmResourceFile_FindResourceNextMine_shared_step(((a0) == 0x10072863u ? 1u : (a0) == 0x1007286fu ? 2u : (a0) == 0x10072873u ? 3u : (a0) == 0x1007287cu ? 4u : (a0) == 0x1007288au ? 5u : (a0) == 0x10072894u ? 6u : (a0) == 0x10072898u ? 7u : (a0) == 0x100728a1u ? 8u : (a0) == 0x100728a8u ? 9u : (a0) == 0x100728acu ? 10u : (a0) == 0x100728aeu ? 11u : (a0) == 0x100728b2u ? 12u : (a0) == 0x100728c1u ? 13u : 0u), (a1), (a2), (a3), (struct o_10037ef0_v12 *)(uintptr_t)(a4), (struct o_10072770_v25 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10072850_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
