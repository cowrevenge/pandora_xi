/* menu_mp_pmode_OnDrawCalc_step_HaveTarget_101411a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_mp_pmode_OnDrawCalc_step_HaveTarget(uint32_t pnx_entry, struct o_101411a0_1 *self, uintptr_t in_edi, uintptr_t in_esi, struct o_101411a0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mp_pmode_OnDrawCalc_step_HaveTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) menu_mp_pmode_OnDrawCalc_step_HaveTarget(((a0) == 0x101411aeu ? 1u : (a0) == 0x101411b9u ? 2u : (a0) == 0x101411cbu ? 3u : (a0) == 0x101411d0u ? 4u : (a0) == 0x101411e3u ? 5u : (a0) == 0x101411f2u ? 6u : (a0) == 0x10141201u ? 7u : (a0) == 0x1014120fu ? 8u : (a0) == 0x10141228u ? 9u : (a0) == 0x10141246u ? 10u : 0u), (struct o_101411a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101411a0_1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
