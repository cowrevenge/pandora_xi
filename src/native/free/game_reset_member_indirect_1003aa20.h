/* game_reset_member_indirect_1003aa20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_reset_member_indirect(struct o_100035b0_v27 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_reset_member_indirect(a0) game_reset_member_indirect((struct o_100035b0_v27 *)(uintptr_t)(a0))
#endif
