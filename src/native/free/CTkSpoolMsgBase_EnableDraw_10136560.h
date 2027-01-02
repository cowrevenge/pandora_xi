/* CTkSpoolMsgBase_EnableDraw_10136560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkSpoolMsgBase_EnableDraw(uint32_t pnx_entry, struct o_10136560_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10136560_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkSpoolMsgBase_EnableDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CTkSpoolMsgBase_EnableDraw(((a0) == 0x10136574u ? 1u : (a0) == 0x1013658fu ? 2u : (a0) == 0x10136596u ? 3u : (a0) == 0x1013659du ? 4u : (a0) == 0x101365acu ? 5u : (a0) == 0x101365b6u ? 6u : (a0) == 0x101365ccu ? 7u : (a0) == 0x101365d3u ? 8u : (a0) == 0x101365d8u ? 9u : (a0) == 0x10136630u ? 10u : (a0) == 0x10136657u ? 11u : (a0) == 0x1013665eu ? 12u : (a0) == 0x10136669u ? 13u : 0u), (struct o_10136560_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10136560_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
