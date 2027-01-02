/* CRendererPosPassThru_RegisterMediaTime_10267be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CRendererPosPassThru_RegisterMediaTime(uint32_t pnx_entry, uintptr_t self, struct o_10028cd0_v255 **arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CRendererPosPassThru_RegisterMediaTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CRendererPosPassThru_RegisterMediaTime(((a0) == 0x10267c2eu ? 1u : (a0) == 0x10267c4au ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10028cd0_v255 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
