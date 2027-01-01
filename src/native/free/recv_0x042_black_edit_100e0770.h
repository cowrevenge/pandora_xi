/* recv_0x042_black_edit_100e0770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x042_black_edit(uint32_t pnx_entry, struct o_100e0770_1 *arg3, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x042_black_edit(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) recv_0x042_black_edit(((a0) == 0x100e078au ? 1u : (a0) == 0x100e078du ? 2u : (a0) == 0x100e0798u ? 3u : (a0) == 0x100e07a1u ? 4u : (a0) == 0x100e07a4u ? 5u : (a0) == 0x100e07cdu ? 6u : (a0) == 0x100e07fcu ? 7u : 0u), (struct o_100e0770_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
