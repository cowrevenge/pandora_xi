/* M4fRotateByOrder_wrapper_inner_step_10296ac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void M4fRotateByOrder_wrapper_inner_step(struct o_10296ac0_0 *arg1, struct o_1027a9f0_0 *arg2, uint32_t in_df, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define M4fRotateByOrder_wrapper_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) M4fRotateByOrder_wrapper_inner_step((struct o_10296ac0_0 *)(uintptr_t)(a0), (struct o_1027a9f0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8))
#endif
