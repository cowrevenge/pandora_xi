/* sqopTrackPrint_10289bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqopTrackPrint(uint32_t pnx_entry, void *self, struct o_10289bf0_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqopTrackPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqopTrackPrint(((a0) == 0x10289bfeu ? 1u : (a0) == 0x10289c0du ? 2u : (a0) == 0x10289c19u ? 3u : (a0) == 0x10289c22u ? 4u : (a0) == 0x10289c2fu ? 5u : (a0) == 0x10289c35u ? 6u : (a0) == 0x10289c43u ? 7u : (a0) == 0x10289c49u ? 8u : (a0) == 0x10289c57u ? 9u : (a0) == 0x10289c5fu ? 10u : (a0) == 0x10289c68u ? 11u : (a0) == 0x10289c6du ? 12u : (a0) == 0x10289c7eu ? 13u : (a0) == 0x10289c8cu ? 14u : 0u), (void *)(uintptr_t)(a1), (struct o_10289bf0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
