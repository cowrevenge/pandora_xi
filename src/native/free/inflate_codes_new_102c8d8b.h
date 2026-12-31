/* inflate_codes_new_102c8d8b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void inflate_codes_new(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_102c8d8b_3 *arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define inflate_codes_new(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) inflate_codes_new(((a0) == 0x102c8da2u ? 1u : (a0) == 0x102c8dbdu ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102c8d8b_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
