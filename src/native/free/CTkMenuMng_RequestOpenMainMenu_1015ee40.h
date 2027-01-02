/* CTkMenuMng_RequestOpenMainMenu_1015ee40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMenuMng_RequestOpenMainMenu(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_RequestOpenMainMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CTkMenuMng_RequestOpenMainMenu(((a0) == 0x1015ee4cu ? 1u : (a0) == 0x1015ee53u ? 2u : (a0) == 0x1015ee5du ? 3u : (a0) == 0x1015ee68u ? 4u : (a0) == 0x1015ee6cu ? 5u : (a0) == 0x1015ee75u ? 6u : (a0) == 0x1015ee7cu ? 7u : (a0) == 0x1015ee8fu ? 8u : (a0) == 0x1015ee92u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
