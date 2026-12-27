/* Acter_logic_small_a_10097390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Acter_logic_small_a(struct o_10097370_0 *ptr, uint32_t byte_arg, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_logic_small_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Acter_logic_small_a((struct o_10097370_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
