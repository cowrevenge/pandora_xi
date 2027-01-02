/* FsShortcutManager_OpenCommandline_101ae570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsShortcutManager_OpenCommandline(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsShortcutManager_OpenCommandline(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsShortcutManager_OpenCommandline(((a0) == 0x101ae585u ? 1u : (a0) == 0x101ae595u ? 2u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
