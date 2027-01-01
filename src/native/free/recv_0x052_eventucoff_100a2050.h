/* recv_0x052_eventucoff_100a2050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x052_eventucoff(struct o_10028cd0_v170 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x052_eventucoff(a0, a1, a2, a3, a4) (XI_SP(a2) recv_0x052_eventucoff((struct o_10028cd0_v170 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
