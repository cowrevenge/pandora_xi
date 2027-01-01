/* sqshTriStripSave_102ac2a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshTriStripSave(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *machine_ebx, struct o_102ac2a0_10 *machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshTriStripSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqshTriStripSave(((a0) == 0x102ac2b4u ? 1u : (a0) == 0x102ac2bfu ? 2u : (a0) == 0x102ac2c7u ? 3u : (a0) == 0x102ac2eeu ? 4u : (a0) == 0x102ac30fu ? 5u : (a0) == 0x102ac314u ? 6u : (a0) == 0x102ac316u ? 7u : (a0) == 0x102ac357u ? 8u : (a0) == 0x102ac374u ? 9u : (a0) == 0x102ac392u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a9), (struct o_102ac2a0_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
#endif
