/* RecvAucCommon_inner_step_a_shared_step_100dfe10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvAucCommon_inner_step_a_shared_step(struct o_1005fe30_v91 *self, uint32_t arg1, struct o_100dfe10_2 *arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvAucCommon_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) RecvAucCommon_inner_step_a_shared_step((struct o_1005fe30_v91 *)(uintptr_t)(a0), (a1), (struct o_100dfe10_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
