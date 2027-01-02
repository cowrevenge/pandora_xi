/* inflate_codes_free_102c9315 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void inflate_codes_free(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_1006c8b0_v104 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define inflate_codes_free(a0, a1, a2, a3, a4) (XI_SP(a4) inflate_codes_free(((a0) == 0x102c9323u ? 1u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1006c8b0_v104 *)(uintptr_t)(a3)))
#endif
