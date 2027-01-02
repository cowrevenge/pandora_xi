/* YmCameraManager_GetCameraPos_100215c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmCameraManager_GetCameraPos(uint32_t pnx_entry, struct o_100215c0_1 *self, struct o_1001d000_1 *arg1, struct o_100215c0_3 *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100215c0_1 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraManager_GetCameraPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YmCameraManager_GetCameraPos(((a0) == 0x100215d0u ? 1u : (a0) == 0x100215d9u ? 2u : (a0) == 0x100215e7u ? 3u : (a0) == 0x100215f3u ? 4u : (a0) == 0x100215fdu ? 5u : (a0) == 0x1002160au ? 6u : (a0) == 0x10021614u ? 7u : (a0) == 0x10021621u ? 8u : (a0) == 0x1002162bu ? 9u : (a0) == 0x10021635u ? 10u : (a0) == 0x1002163eu ? 11u : (a0) == 0x1002164cu ? 12u : (a0) == 0x10021662u ? 13u : (a0) == 0x10021672u ? 14u : 0u), (struct o_100215c0_1 *)(uintptr_t)(a1), (struct o_1001d000_1 *)(uintptr_t)(a2), (struct o_100215c0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100215c0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
