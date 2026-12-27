/* game_set_global_indirect_f_102b44f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_set_global_indirect_f(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_set_global_indirect_f(a0, a1) game_set_global_indirect_f((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
