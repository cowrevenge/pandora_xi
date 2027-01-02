/* menu_raid2_fn_10202f00_10202f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_raid2_fn_10202f00(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_raid2_fn_10202f00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) menu_raid2_fn_10202f00(((a0) == 0x10202f1cu ? 1u : (a0) == 0x10202f25u ? 2u : (a0) == 0x10202f39u ? 3u : (a0) == 0x10202f42u ? 4u : (a0) == 0x10202f57u ? 5u : (a0) == 0x10202f70u ? 6u : (a0) == 0x10202f85u ? 7u : (a0) == 0x10202f8eu ? 8u : (a0) == 0x10202f97u ? 9u : (a0) == 0x10202fadu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
