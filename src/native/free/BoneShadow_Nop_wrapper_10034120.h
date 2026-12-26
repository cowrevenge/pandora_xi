/* BoneShadow_Nop_wrapper_10034120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t BoneShadow_Nop_wrapper(uint32_t in_edi, uint32_t in_esi, uint32_t result_eax, uint32_t result_edx, uint32_t saved_edi, uintptr_t saved_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define BoneShadow_Nop_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) BoneShadow_Nop_wrapper((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))
#endif
