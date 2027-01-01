/* sqmoMixerMotionAddInputMotion_inner_step_102a3c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoMixerMotionAddInputMotion_inner_step(struct o_102a3c10_0 *param_1, struct o_1007dd40_10 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMixerMotionAddInputMotion_inner_step(a0, a1, a2, a3, a4) sqmoMixerMotionAddInputMotion_inner_step((struct o_102a3c10_0 *)(uintptr_t)(a0), (struct o_1007dd40_10 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
