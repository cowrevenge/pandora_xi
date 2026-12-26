/* game_compute_indirect_af_10292b90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_compute_indirect_af(struct o_10292b90_0 *param_1, struct o_10292b90_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_af(a0, a1) game_compute_indirect_af((struct o_10292b90_0 *)(uintptr_t)(a0), (struct o_10292b90_0 **)(uintptr_t)(a1))
#endif
