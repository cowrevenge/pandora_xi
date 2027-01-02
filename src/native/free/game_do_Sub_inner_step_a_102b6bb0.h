/* game_do_Sub_inner_step_a_102b6bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_do_Sub_inner_step_a(uintptr_t arg4, struct o_10003890_v392 *arg1, uintptr_t arg3, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_Sub_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7) game_do_Sub_inner_step_a((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
#endif
