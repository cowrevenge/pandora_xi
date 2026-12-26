/* game_get_member_indirect_c_10254560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_get_member_indirect_c(struct o_10254560_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_get_member_indirect_c(a0, a1) game_get_member_indirect_c((struct o_10254560_0 *)(uintptr_t)(a0), (a1))
#endif
