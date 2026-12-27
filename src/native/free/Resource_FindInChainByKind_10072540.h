/* Resource_FindInChainByKind_10072540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Resource_FindInChainByKind(uint32_t pnx_entry, struct o_10072540_1 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, struct o_10072540_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Resource_FindInChainByKind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) Resource_FindInChainByKind(((a0) == 0x10072561u ? 1u : (a0) == 0x10072574u ? 2u : (a0) == 0x10072578u ? 3u : (a0) == 0x1007257cu ? 4u : (a0) == 0x10072587u ? 5u : (a0) == 0x1007258bu ? 6u : (a0) == 0x1007258fu ? 7u : (a0) == 0x10072593u ? 8u : (a0) == 0x10072598u ? 9u : (a0) == 0x1007259fu ? 10u : (a0) == 0x100725a6u ? 11u : (a0) == 0x100725adu ? 12u : (a0) == 0x100725b1u ? 13u : (a0) == 0x100725b3u ? 14u : (a0) == 0x100725b7u ? 15u : 0u), (struct o_10072540_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_10072540_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
