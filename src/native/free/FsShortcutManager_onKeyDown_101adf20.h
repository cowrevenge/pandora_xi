/* FsShortcutManager_onKeyDown_101adf20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_101adf20_v83 *FsShortcutManager_onKeyDown(uint32_t pnx_entry, struct o_101adf20_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_101adf20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsShortcutManager_onKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FsShortcutManager_onKeyDown(((a0) == 0x101adf39u ? 1u : (a0) == 0x101adf4cu ? 2u : (a0) == 0x101adf54u ? 3u : (a0) == 0x101adf5fu ? 4u : (a0) == 0x101adf64u ? 5u : (a0) == 0x101adf7eu ? 6u : (a0) == 0x101adf82u ? 7u : (a0) == 0x101adf89u ? 8u : (a0) == 0x101adfa7u ? 9u : 0u), (struct o_101adf20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101adf20_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
