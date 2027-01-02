/* sq_do_SetIdentity_thunk_shared_step_1027eeb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sq_do_SetIdentity_thunk_shared_step(void *self, struct o_10005a40_v6653 *arg4, struct o_10005a40_v6653 *arg2, struct o_10005a40_v6653 *arg3, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sq_do_SetIdentity_thunk_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)sq_do_SetIdentity_thunk_shared_step((void *)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (struct o_10005a40_v6653 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9)))
#endif
