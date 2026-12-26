/* game_compute_indirect_i_101002d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_compute_indirect_i(void *self, uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_compute_indirect_i(a0, a1, a2, a3, a4) game_compute_indirect_i((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
