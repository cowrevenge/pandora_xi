/* CBaseRenderer_GetPin_1025eae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseRenderer_GetPin(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseRenderer_GetPin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) CBaseRenderer_GetPin(((a0) == 0x1025eb1cu ? 1u : (a0) == 0x1025eb39u ? 2u : (a0) == 0x1025eb42u ? 3u : (a0) == 0x1025eb60u ? 4u : (a0) == 0x1025eb74u ? 5u : (a0) == 0x1025eb76u ? 6u : (a0) == 0x1025eb81u ? 7u : (a0) == 0x1025eb9eu ? 8u : (a0) == 0x1025eba4u ? 9u : (a0) == 0x1025ebcdu ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
