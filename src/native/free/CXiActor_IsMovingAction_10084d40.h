/* CXiActor_IsMovingAction_10084d40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiActor_IsMovingAction(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_IsMovingAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) CXiActor_IsMovingAction(((a0) == 0x10084d51u ? 1u : (a0) == 0x10084d59u ? 2u : (a0) == 0x10084d67u ? 3u : (a0) == 0x10084d7du ? 4u : (a0) == 0x10084d85u ? 5u : (a0) == 0x10084da1u ? 6u : (a0) == 0x10084da7u ? 7u : (a0) == 0x10084dbau ? 8u : (a0) == 0x10084dcau ? 9u : (a0) == 0x10084de5u ? 10u : (a0) == 0x10084debu ? 11u : (a0) == 0x10084dfeu ? 12u : (a0) == 0x10084e21u ? 13u : (a0) == 0x10084e27u ? 14u : (a0) == 0x10084e3au ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
