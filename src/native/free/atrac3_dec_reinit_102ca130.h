/* atrac3_dec_reinit_102ca130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_dec_reinit(uint32_t pnx_entry, struct o_102c9d40_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_dec_reinit(a0, a1, a2, a3, a4, a5) (XI_SP(a3) atrac3_dec_reinit(((a0) == 0x102ca13au ? 1u : 0u), (struct o_102c9d40_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
