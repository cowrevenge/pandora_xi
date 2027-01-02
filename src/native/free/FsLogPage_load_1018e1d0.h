/* FsLogPage_load_1018e1d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsLogPage_load(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsLogPage_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) FsLogPage_load(((a0) == 0x1018e1deu ? 1u : (a0) == 0x1018e1f2u ? 2u : (a0) == 0x1018e1fbu ? 3u : (a0) == 0x1018e1feu ? 4u : (a0) == 0x1018e218u ? 5u : (a0) == 0x1018e22du ? 6u : (a0) == 0x1018e241u ? 7u : (a0) == 0x1018e24eu ? 8u : (a0) == 0x1018e251u ? 9u : (a0) == 0x1018e26du ? 10u : (a0) == 0x1018e272u ? 11u : (a0) == 0x1018e2ebu ? 12u : (a0) == 0x1018e2f8u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
