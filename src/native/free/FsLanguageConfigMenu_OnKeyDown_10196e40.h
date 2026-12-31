/* FsLanguageConfigMenu_OnKeyDown_10196e40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsLanguageConfigMenu_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsLanguageConfigMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) FsLanguageConfigMenu_OnKeyDown(((a0) == 0x10196e4cu ? 1u : (a0) == 0x10196e5bu ? 2u : (a0) == 0x10196e62u ? 3u : (a0) == 0x10196e71u ? 4u : (a0) == 0x10196e80u ? 5u : (a0) == 0x10196e8fu ? 6u : (a0) == 0x10196e9eu ? 7u : (a0) == 0x10196eb4u ? 8u : (a0) == 0x10196ecau ? 9u : (a0) == 0x10196f03u ? 10u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
