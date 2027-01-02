/* Font_DrawPass_10038520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Font_DrawPass(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Font_DrawPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) Font_DrawPass(((a0) == 0x10038675u ? 1u : (a0) == 0x10038676u ? 2u : (a0) == 0x1003867du ? 3u : (a0) == 0x1003868au ? 4u : (a0) == 0x100386a2u ? 5u : (a0) == 0x100386c3u ? 6u : (a0) == 0x100386ccu ? 7u : (a0) == 0x100386cdu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
