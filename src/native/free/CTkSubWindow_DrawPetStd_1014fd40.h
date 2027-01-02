/* CTkSubWindow_DrawPetStd_1014fd40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkSubWindow_DrawPetStd(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1014fd40_6 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkSubWindow_DrawPetStd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CTkSubWindow_DrawPetStd(((a0) == 0x1014fd50u ? 1u : (a0) == 0x1014fd6fu ? 2u : (a0) == 0x1014fd83u ? 3u : (a0) == 0x1014fd8du ? 4u : (a0) == 0x1014fda1u ? 5u : (a0) == 0x1014fdaau ? 6u : (a0) == 0x1014fdcdu ? 7u : (a0) == 0x1014fde3u ? 8u : (a0) == 0x1014fde6u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1014fd40_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
