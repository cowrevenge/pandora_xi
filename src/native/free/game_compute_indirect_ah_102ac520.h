/* game_compute_indirect_ah_102ac520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_ah(struct o_10055780_v100 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_ah(a0) game_compute_indirect_ah((struct o_10055780_v100 *)(uintptr_t)(a0))
#endif
