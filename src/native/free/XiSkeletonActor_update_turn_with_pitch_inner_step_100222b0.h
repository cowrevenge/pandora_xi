/* XiSkeletonActor_update_turn_with_pitch_inner_step_100222b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiSkeletonActor_update_turn_with_pitch_inner_step(void *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_update_turn_with_pitch_inner_step(a0, a1, a2, a3, a4, a5, a6) XiSkeletonActor_update_turn_with_pitch_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
