/* Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Chn_do_sqmoMotionDispatchByType_shared_step(struct o_1002c990_v204 *param_1, uint32_t param_2, uint32_t **in_eax, struct o_1027ca10_3 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Chn_do_sqmoMotionDispatchByType_shared_step(a0, a1, a2, a3, a4, a5, a6) Chn_do_sqmoMotionDispatchByType_shared_step((struct o_1002c990_v204 *)(uintptr_t)(a0), (a1), (uint32_t **)(uintptr_t)(a2), (struct o_1027ca10_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
