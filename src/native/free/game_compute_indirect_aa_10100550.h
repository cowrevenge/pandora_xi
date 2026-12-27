/* game_compute_indirect_aa_10100550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_aa(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t ecx, uint32_t edx, uint32_t in_edx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_aa(a0, a1, a2, a3, a4, a5, a6) game_compute_indirect_aa((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
