/* SqsnScene_DrawPassByKind_102a1f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqsnScene_DrawPassByKind(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, struct o_102993d0_t3 **arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_DrawPassByKind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) SqsnScene_DrawPassByKind(((a0) == 0x102a1f51u ? 1u : (a0) == 0x102a1f58u ? 2u : (a0) == 0x102a1f61u ? 3u : (a0) == 0x102a1f6au ? 4u : (a0) == 0x102a1f73u ? 5u : (a0) == 0x102a1f7cu ? 6u : (a0) == 0x102a1f85u ? 7u : (a0) == 0x102a1f8eu ? 8u : (a0) == 0x102a1f97u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (struct o_102993d0_t3 **)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
