/* XiAtelMess_do_FileMngFindFileNumKind1_101c5b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelMess_do_FileMngFindFileNumKind1(uint32_t pnx_entry, struct o_101c5b30_1 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_esi, struct o_101c5b30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_do_FileMngFindFileNumKind1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) XiAtelMess_do_FileMngFindFileNumKind1(((a0) == 0x101c5b3cu ? 1u : (a0) == 0x101c5b4au ? 2u : (a0) == 0x101c5b51u ? 3u : (a0) == 0x101c5b6cu ? 4u : (a0) == 0x101c5b73u ? 5u : 0u), (struct o_101c5b30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101c5b30_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
