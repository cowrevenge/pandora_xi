/* LobbyThread_fade_out_and_exit_inner_step_100395b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void LobbyThread_fade_out_and_exit_inner_step(struct o_100395b0_0 *self, uint32_t *out_eax, struct o_100395b0_ecx **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_fade_out_and_exit_inner_step(a0, a1, a2) LobbyThread_fade_out_and_exit_inner_step((struct o_100395b0_0 *)(uintptr_t)(a0), (a1), (struct o_100395b0_ecx **)(uintptr_t)(a2))
#endif
