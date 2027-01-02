/* CTkDrawMessageWindow_fn_10162fe0_10162fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkDrawMessageWindow_fn_10162fe0(uint32_t pnx_entry, struct o_10162f30_1 *arg1, uint32_t arg2, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawMessageWindow_fn_10162fe0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkDrawMessageWindow_fn_10162fe0(((a0) == 0x1016300eu ? 1u : 0u), (struct o_10162f30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
