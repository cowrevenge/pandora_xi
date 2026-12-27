/* FFPMsg_Ctrl_DoPause_100f1e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFPMsg_Ctrl_DoPause(uint32_t pnx_entry, struct o_100f1e70_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_100f1e70_1 *machine_edi, struct o_100f1e70_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFPMsg_Ctrl_DoPause(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FFPMsg_Ctrl_DoPause(((a0) == 0x100f1e7au ? 1u : (a0) == 0x100f1e8au ? 2u : (a0) == 0x100f1e8fu ? 3u : (a0) == 0x100f1e99u ? 4u : (a0) == 0x100f1e9eu ? 5u : (a0) == 0x100f1ea6u ? 6u : (a0) == 0x100f1eabu ? 7u : (a0) == 0x100f1eb5u ? 8u : (a0) == 0x100f1ebcu ? 9u : (a0) == 0x100f1ec3u ? 10u : (a0) == 0x100f1ecbu ? 11u : (a0) == 0x100f1ed0u ? 12u : (a0) == 0x100f1ed5u ? 13u : (a0) == 0x100f1edau ? 14u : (a0) == 0x100f1edeu ? 15u : (a0) == 0x100f1ee5u ? 16u : (a0) == 0x100f1eedu ? 17u : (a0) == 0x100f1ef4u ? 18u : 0u), (struct o_100f1e70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_100f1e70_1 *)(uintptr_t)(a6), (struct o_100f1e70_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
