/* CYyVbMng_fn_1003b4e0_1003b4e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyVbMng_fn_1003b4e0(uint32_t pnx_entry, struct o_1003b4e0_1 *self, struct o_1003b210_15 *in_eax, struct o_1003b4e0_1 *in_ecx, struct o_1003b210_15 *in_edx, struct x_CTkMyRoom2 *in_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyVbMng_fn_1003b4e0(a0, a1, a2, a3, a4, a5, a6, a7) CYyVbMng_fn_1003b4e0(((a0) == 0x1003b4f0u ? 1u : (a0) == 0x1003b4f4u ? 2u : (a0) == 0x1003b4fdu ? 3u : (a0) == 0x1003b4ffu ? 4u : (a0) == 0x1003b506u ? 5u : (a0) == 0x1003b50eu ? 6u : (a0) == 0x1003b518u ? 7u : 0u), (struct o_1003b4e0_1 *)(uintptr_t)(a1), (struct o_1003b210_15 *)(uintptr_t)(a2), (struct o_1003b4e0_1 *)(uintptr_t)(a3), (struct o_1003b210_15 *)(uintptr_t)(a4), (struct x_CTkMyRoom2 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
#endif
