/* recv_0x075_battlefield_10098e90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x075_battlefield(uintptr_t self, struct o_10098e90_1 *arg3, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x075_battlefield(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) recv_0x075_battlefield((uintptr_t)(uintptr_t)(a0), (struct o_10098e90_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
