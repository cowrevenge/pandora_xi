/* game_compute_indirect_e_100e79e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_e(uintptr_t param, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_e(a0, a1) game_compute_indirect_e((uintptr_t)(uintptr_t)(a0), (a1))
#endif
