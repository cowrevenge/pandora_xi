/* SpellListMenuSubA_OnKeyDown_1013f7f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SpellListMenuSubA_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SpellListMenuSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) SpellListMenuSubA_OnKeyDown(((a0) == 0x1013f7f8u ? 1u : (a0) == 0x1013f803u ? 2u : (a0) == 0x1013f80au ? 3u : (a0) == 0x1013f815u ? 4u : (a0) == 0x1013f81bu ? 5u : (a0) == 0x1013f826u ? 6u : (a0) == 0x1013f82cu ? 7u : (a0) == 0x1013f835u ? 8u : (a0) == 0x1013f83cu ? 9u : (a0) == 0x1013f841u ? 10u : (a0) == 0x1013f844u ? 11u : (a0) == 0x1013f84fu ? 12u : (a0) == 0x1013f855u ? 13u : (a0) == 0x1013f85eu ? 14u : (a0) == 0x1013f861u ? 15u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
