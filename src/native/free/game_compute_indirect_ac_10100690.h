/* game_compute_indirect_ac_10100690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_compute_indirect_ac(struct o_10100690_0 *self, uint32_t arg2, uint32_t arg3, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_ac(a0, a1, a2, a3) ((uint32_t)(uintptr_t)game_compute_indirect_ac((struct o_10100690_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
