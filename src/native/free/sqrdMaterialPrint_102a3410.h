/* sqrdMaterialPrint_102a3410 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqrdMaterialPrint(uint32_t pnx_entry, void *self, struct o_1028cb50_2 *arg1, uintptr_t arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqrdMaterialPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqrdMaterialPrint(((a0) == 0x102a341cu ? 1u : (a0) == 0x102a342bu ? 2u : (a0) == 0x102a3431u ? 3u : (a0) == 0x102a3451u ? 4u : (a0) == 0x102a3457u ? 5u : (a0) == 0x102a346au ? 6u : (a0) == 0x102a3470u ? 7u : (a0) == 0x102a3483u ? 8u : (a0) == 0x102a3489u ? 9u : (a0) == 0x102a349cu ? 10u : (a0) == 0x102a34a2u ? 11u : (a0) == 0x102a34b5u ? 12u : (a0) == 0x102a34bbu ? 13u : (a0) == 0x102a34cbu ? 14u : (a0) == 0x102a34d1u ? 15u : (a0) == 0x102a34e4u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_1028cb50_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
