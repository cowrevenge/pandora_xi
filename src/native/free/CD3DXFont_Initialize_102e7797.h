/* CD3DXFont_Initialize_102e7797 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXFont_Initialize(uint32_t pnx_entry, struct o_102e7797_1 *self, struct o_n16405 **arg1, struct o_10001e70_v183 *arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_102e7797_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXFont_Initialize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CD3DXFont_Initialize(((a0) == 0x102e77a3u ? 1u : (a0) == 0x102e77aau ? 2u : (a0) == 0x102e77bau ? 3u : (a0) == 0x102e77cbu ? 4u : (a0) == 0x102e77d2u ? 5u : (a0) == 0x102e77ebu ? 6u : (a0) == 0x102e77f0u ? 7u : 0u), (struct o_102e7797_1 *)(uintptr_t)(a1), (struct o_n16405 **)(uintptr_t)(a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_102e7797_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
