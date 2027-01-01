/* XiDateTime_XiDateTime_split_game_time_1018bfa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDateTime_XiDateTime_split_game_time(struct o_10037b30_v12 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_XiDateTime_split_game_time(a0, a1, a2) XiDateTime_XiDateTime_split_game_time((struct o_10037b30_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
