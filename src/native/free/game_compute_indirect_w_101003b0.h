/* game_compute_indirect_w_101003b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_w(uint32_t target, uint32_t unused, uint32_t cx32, uint32_t eax, uint32_t ecx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_w(a0, a1, a2, a3, a4, a5) game_compute_indirect_w((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
