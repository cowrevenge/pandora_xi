/* party_clear_block_small_10203c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t party_clear_block_small(uint32_t param1, struct o_10001520_v178 *param2, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define party_clear_block_small(a0, a1, a2, a3, a4, a5) party_clear_block_small((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
