/* BoneShadow_Nop_wrapper_a_100340c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t BoneShadow_Nop_wrapper_a(uint32_t eax, uint32_t edx, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define BoneShadow_Nop_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) BoneShadow_Nop_wrapper_a((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
