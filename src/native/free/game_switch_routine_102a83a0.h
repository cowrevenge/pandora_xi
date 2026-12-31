/* game_switch_routine_102a83a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_switch_routine(struct o_10004f10_18 *arg1, uint32_t arg2, uint32_t in_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_switch_routine(a0, a1, a2, a3) game_switch_routine((struct o_10004f10_18 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
