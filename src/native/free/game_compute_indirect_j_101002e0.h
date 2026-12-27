/* game_compute_indirect_j_101002e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_j(uint32_t ptr, uint32_t third, uint32_t eax, uint32_t ecx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_j(a0, a1, a2, a3, a4) game_compute_indirect_j((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
