/* EquipSetMenu_OnKeyDown_101a6eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t EquipSetMenu_OnKeyDown(uint32_t pnx_entry, struct o_101a6eb0_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_101a6eb0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EquipSetMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) EquipSetMenu_OnKeyDown(((a0) == 0x101a6ec4u ? 1u : (a0) == 0x101a6ed3u ? 2u : (a0) == 0x101a6edau ? 3u : (a0) == 0x101a6ee6u ? 4u : (a0) == 0x101a6ee9u ? 5u : (a0) == 0x101a6f04u ? 6u : (a0) == 0x101a6f15u ? 7u : (a0) == 0x101a6f1cu ? 8u : (a0) == 0x101a6f28u ? 9u : (a0) == 0x101a6f34u ? 10u : (a0) == 0x101a6f48u ? 11u : (a0) == 0x101a6f4fu ? 12u : (a0) == 0x101a6f5au ? 13u : (a0) == 0x101a6f61u ? 14u : (a0) == 0x101a6f6cu ? 15u : (a0) == 0x101a6f73u ? 16u : (a0) == 0x101a6f7cu ? 17u : 0u), (struct o_101a6eb0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_101a6eb0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
