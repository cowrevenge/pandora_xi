/* game_do_ntTimeGet_100ea140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_do_ntTimeGet(uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_ntTimeGet(a0, a1) (XI_SP(a1) game_do_ntTimeGet((a0)))
#endif
