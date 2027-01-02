/* MenuPanels_CreateAndLoadEntries_10227750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MenuPanels_CreateAndLoadEntries(uint32_t pnx_entry, void *self, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_CreateAndLoadEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) MenuPanels_CreateAndLoadEntries(((a0) == 0x1022775au ? 1u : (a0) == 0x10227761u ? 2u : (a0) == 0x10227768u ? 3u : (a0) == 0x1022776fu ? 4u : (a0) == 0x10227779u ? 5u : (a0) == 0x10227783u ? 6u : (a0) == 0x1022778au ? 7u : (a0) == 0x10227791u ? 8u : (a0) == 0x10227798u ? 9u : (a0) == 0x102277a2u ? 10u : (a0) == 0x102277a9u ? 11u : (a0) == 0x102277b0u ? 12u : (a0) == 0x102277b7u ? 13u : (a0) == 0x102277c3u ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
