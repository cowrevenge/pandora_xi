/* game_compute_indirect_ae_1028ec00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_compute_indirect_ae(struct o_1028ec00_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_ae(a0, a1) game_compute_indirect_ae((struct o_1028ec00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
