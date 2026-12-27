/* game_compute_indirect_q_10100350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_q(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t edx_entry, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_q(a0, a1, a2, a3, a4) game_compute_indirect_q((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
