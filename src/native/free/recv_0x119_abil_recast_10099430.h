/* recv_0x119_abil_recast_10099430 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x119_abil_recast(uint32_t param_1, uint32_t param_2, struct o_10099430_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x119_abil_recast(a0, a1, a2, a3, a4, a5) recv_0x119_abil_recast((a0), (a1), (struct o_10099430_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
