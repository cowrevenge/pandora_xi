/* recv_0x119_abil_recast_inner_step_10226510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x119_abil_recast_inner_step(uint32_t param_1, struct o_10226510_1 *in_eax, struct o_10226fd0_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x119_abil_recast_inner_step(a0, a1, a2, a3) recv_0x119_abil_recast_inner_step((a0), (struct o_10226510_1 *)(uintptr_t)(a1), (struct o_10226fd0_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
#endif
