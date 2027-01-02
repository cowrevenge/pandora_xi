/* LobbyMenuProc_102406d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t LobbyMenuProc(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyMenuProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) LobbyMenuProc(((a0) == 0x10240703u ? 1u : (a0) == 0x10240708u ? 2u : (a0) == 0x1024072eu ? 3u : (a0) == 0x1024073fu ? 4u : (a0) == 0x10240745u ? 5u : (a0) == 0x10240757u ? 6u : (a0) == 0x1024075cu ? 7u : (a0) == 0x10240776u ? 8u : (a0) == 0x10240784u ? 9u : (a0) == 0x102407f5u ? 10u : (a0) == 0x10240803u ? 11u : (a0) == 0x1024082eu ? 12u : (a0) == 0x1024083au ? 13u : (a0) == 0x1024083fu ? 14u : (a0) == 0x10240849u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
