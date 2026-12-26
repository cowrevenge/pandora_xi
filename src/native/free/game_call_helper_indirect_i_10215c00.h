/* game_call_helper_indirect_i_10215c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_call_helper_indirect_i(uint32_t param_1, uint32_t param_2, uint32_t in_eax, struct o_10215a20_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_call_helper_indirect_i(a0, a1, a2, a3, a4) game_call_helper_indirect_i((a0), (a1), (a2), (struct o_10215a20_0 **)(uintptr_t)(a3), (void *)(uintptr_t)(a4))
#endif
