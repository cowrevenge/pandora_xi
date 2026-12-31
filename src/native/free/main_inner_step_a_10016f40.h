/* main_inner_step_a_10016f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void main_inner_step_a(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define main_inner_step_a(a0, a1, a2, a3, a4) (XI_SP(a3) main_inner_step_a(((a0) == 0x10016f49u ? 1u : (a0) == 0x10016f52u ? 2u : (a0) == 0x10016f57u ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
