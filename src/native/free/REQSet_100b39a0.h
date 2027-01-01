/* REQSet_100b39a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t REQSet(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10004eb0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define REQSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) REQSet(((a0) == 0x100b39b5u ? 1u : (a0) == 0x100b39bbu ? 2u : (a0) == 0x100b39ccu ? 3u : (a0) == 0x100b39d2u ? 4u : (a0) == 0x100b39dfu ? 5u : (a0) == 0x100b39e5u ? 6u : (a0) == 0x100b39f2u ? 7u : (a0) == 0x100b39f8u ? 8u : (a0) == 0x100b3a06u ? 9u : (a0) == 0x100b3a0cu ? 10u : (a0) == 0x100b3a19u ? 11u : (a0) == 0x100b3a1fu ? 12u : (a0) == 0x100b3a29u ? 13u : (a0) == 0x100b3a2fu ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10004eb0_0 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
