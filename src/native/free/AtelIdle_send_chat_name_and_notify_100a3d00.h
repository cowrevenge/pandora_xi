/* AtelIdle_send_chat_name_and_notify_100a3d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t AtelIdle_send_chat_name_and_notify(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AtelIdle_send_chat_name_and_notify(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) AtelIdle_send_chat_name_and_notify(((a0) == 0x100a3d11u ? 1u : (a0) == 0x100a3d16u ? 2u : (a0) == 0x100a3d1eu ? 3u : (a0) == 0x100a3d2au ? 4u : (a0) == 0x100a3d37u ? 5u : (a0) == 0x100a3d4bu ? 6u : (a0) == 0x100a3d55u ? 7u : (a0) == 0x100a3d5eu ? 8u : (a0) == 0x100a3dacu ? 9u : (a0) == 0x100a3e09u ? 10u : (a0) == 0x100a3e3eu ? 11u : (a0) == 0x100a3e69u ? 12u : (a0) == 0x100a3e70u ? 13u : (a0) == 0x100a3e75u ? 14u : (a0) == 0x100a3e82u ? 15u : (a0) == 0x100a3e89u ? 16u : (a0) == 0x100a3e92u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
