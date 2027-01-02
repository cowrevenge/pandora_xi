/* game_do_Sub_inner_step_102b6c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_do_Sub_inner_step(uintptr_t arg4, struct o_1003f8a0_v79 *arg5, uintptr_t arg1, struct o_10003890_v392 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_Sub_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) game_do_Sub_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_1003f8a0_v79 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
#endif
