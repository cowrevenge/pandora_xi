/* game_compute_indirect_f_100e79f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_f(uintptr_t param_1, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_f(a0, a1) game_compute_indirect_f((uintptr_t)(uintptr_t)(a0), (a1))
#endif
