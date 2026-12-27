/* game_compute_indirect_p_10100340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_p(uint32_t arg0, uint32_t arg2, uint32_t eax, uint32_t edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_p(a0, a1, a2, a3, a4) game_compute_indirect_p((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
