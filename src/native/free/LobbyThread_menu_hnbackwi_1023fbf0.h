/* LobbyThread_menu_hnbackwi_1023fbf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t LobbyThread_menu_hnbackwi(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_menu_hnbackwi(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) LobbyThread_menu_hnbackwi(((a0) == 0x1023fbf9u ? 1u : (a0) == 0x1023fc12u ? 2u : (a0) == 0x1023fc1eu ? 3u : (a0) == 0x1023fc77u ? 4u : (a0) == 0x1023fc84u ? 5u : (a0) == 0x1023fc8du ? 6u : (a0) == 0x1023fc92u ? 7u : (a0) == 0x1023fca8u ? 8u : (a0) == 0x1023fd33u ? 9u : (a0) == 0x1023fd9au ? 10u : (a0) == 0x1023fda9u ? 11u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
