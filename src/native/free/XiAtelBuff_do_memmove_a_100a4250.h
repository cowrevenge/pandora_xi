/* XiAtelBuff_do_memmove_a_100a4250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_do_memmove_a(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_100a4250_9 *machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_do_memmove_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) XiAtelBuff_do_memmove_a(((a0) == 0x100a4257u ? 1u : (a0) == 0x100a4261u ? 2u : (a0) == 0x100a4275u ? 3u : (a0) == 0x100a427du ? 4u : (a0) == 0x100a4289u ? 5u : (a0) == 0x100a4295u ? 6u : (a0) == 0x100a42c2u ? 7u : (a0) == 0x100a42c9u ? 8u : (a0) == 0x100a42d1u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_100a4250_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
