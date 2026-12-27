/* game_test_global_indirect_e_10098a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_test_global_indirect_e(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_test_global_indirect_e(a0) game_test_global_indirect_e((uintptr_t *)(uintptr_t)(a0))
#endif
