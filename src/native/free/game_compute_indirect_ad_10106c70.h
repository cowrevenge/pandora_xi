/* game_compute_indirect_ad_10106c70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_compute_indirect_ad(uint16_t *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_ad(a0) game_compute_indirect_ad((uint16_t *)(uintptr_t)(a0))
#endif
