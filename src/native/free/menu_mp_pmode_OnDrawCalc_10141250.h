/* menu_mp_pmode_OnDrawCalc_10141250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_mp_pmode_OnDrawCalc(uint32_t pnx_entry, struct o_10141250_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10141250_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mp_pmode_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) menu_mp_pmode_OnDrawCalc(((a0) == 0x1014125fu ? 1u : (a0) == 0x10141277u ? 2u : (a0) == 0x10141280u ? 3u : (a0) == 0x1014128eu ? 4u : (a0) == 0x101412adu ? 5u : (a0) == 0x101412c1u ? 6u : (a0) == 0x101412c8u ? 7u : (a0) == 0x101412d7u ? 8u : (a0) == 0x101412e7u ? 9u : (a0) == 0x101412fcu ? 10u : 0u), (struct o_10141250_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10141250_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
