/* YkWndItemCtrlMove_DispFilter_101f08b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndItemCtrlMove_DispFilter(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlMove_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndItemCtrlMove_DispFilter(((a0) == 0x101f08bdu ? 1u : (a0) == 0x101f08c7u ? 2u : (a0) == 0x101f08d1u ? 3u : (a0) == 0x101f08e6u ? 4u : (a0) == 0x101f08f0u ? 5u : (a0) == 0x101f090au ? 6u : (a0) == 0x101f0915u ? 7u : (a0) == 0x101f0928u ? 8u : (a0) == 0x101f0932u ? 9u : (a0) == 0x101f094cu ? 10u : (a0) == 0x101f0957u ? 11u : (a0) == 0x101f096fu ? 12u : (a0) == 0x101f0974u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
