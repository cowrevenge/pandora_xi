/* sqArrayAddAfter_102a3c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqArrayAddAfter(uint32_t pnx_entry, void *self, struct o_102a3c50_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqArrayAddAfter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) sqArrayAddAfter(((a0) == 0x102a3c62u ? 1u : (a0) == 0x102a3c6cu ? 2u : (a0) == 0x102a3c80u ? 3u : (a0) == 0x102a3c8bu ? 4u : (a0) == 0x102a3c95u ? 5u : (a0) == 0x102a3ca4u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_102a3c50_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
