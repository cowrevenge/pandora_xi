/* ptr_do_get_member_indirect_a_1025a250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ptr_do_get_member_indirect_a(uint32_t pnx_entry, struct o_10259820_0 *self, struct x_FsWordEntry *arg1, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10259820_0 *machine_ebx, uint32_t machine_edi, struct o_1025a250_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ptr_do_get_member_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) ptr_do_get_member_indirect_a(((a0) == 0x1025a264u ? 1u : (a0) == 0x1025a2b0u ? 2u : 0u), (struct o_10259820_0 *)(uintptr_t)(a1), (struct x_FsWordEntry *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_10259820_0 *)(uintptr_t)(a7), (a8), (struct o_1025a250_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
