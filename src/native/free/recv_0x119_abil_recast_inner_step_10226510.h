/* recv_0x119_abil_recast_inner_step_10226510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x119_abil_recast_inner_step(uintptr_t param_1, struct o_10003710_t3 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x119_abil_recast_inner_step(a0, a1, a2, a3) recv_0x119_abil_recast_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
