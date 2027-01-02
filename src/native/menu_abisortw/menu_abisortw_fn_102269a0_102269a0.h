/* menu_abisortw_fn_102269a0_102269a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_abisortw_fn_102269a0(uint32_t pnx_entry, struct o_102269a0_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_esi, struct o_102269a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_abisortw_fn_102269a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) menu_abisortw_fn_102269a0(((a0) == 0x102269b7u ? 1u : (a0) == 0x102269beu ? 2u : (a0) == 0x102269c6u ? 3u : (a0) == 0x102269d1u ? 4u : (a0) == 0x102269eau ? 5u : (a0) == 0x102269f3u ? 6u : (a0) == 0x10226a07u ? 7u : (a0) == 0x10226a0bu ? 8u : (a0) == 0x10226a39u ? 9u : (a0) == 0x10226a4cu ? 10u : 0u), (struct o_102269a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102269a0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
