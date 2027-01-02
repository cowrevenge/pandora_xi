/* LanguageEnumProc_103230e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t LanguageEnumProc(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LanguageEnumProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) LanguageEnumProc(((a0) == 0x10323116u ? 1u : (a0) == 0x10323121u ? 2u : (a0) == 0x10323136u ? 3u : (a0) == 0x1032313eu ? 4u : (a0) == 0x10323142u ? 5u : (a0) == 0x1032314bu ? 6u : (a0) == 0x10323154u ? 7u : (a0) == 0x1032316bu ? 8u : (a0) == 0x1032316cu ? 9u : (a0) == 0x10323178u ? 10u : (a0) == 0x1032318bu ? 11u : (a0) == 0x10323198u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
