/* LobbyThread_forward_indirect_a_shared_step_102469c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void LobbyThread_forward_indirect_a_shared_step(struct o_1010c990_v324 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_forward_indirect_a_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) LobbyThread_forward_indirect_a_shared_step((struct o_1010c990_v324 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
