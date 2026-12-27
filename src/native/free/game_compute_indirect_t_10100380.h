/* game_compute_indirect_t_10100380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_t(uint32_t p0, uint32_t p1, uint32_t p2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_t(a0, a1, a2, a3) game_compute_indirect_t((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
