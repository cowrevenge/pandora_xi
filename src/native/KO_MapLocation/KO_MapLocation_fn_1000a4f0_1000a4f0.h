/* KO_MapLocation_fn_1000a4f0_1000a4f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KO_MapLocation_fn_1000a4f0(struct o_1000a4f0_0 *self, uintptr_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_fn_1000a4f0(a0, a1, a2, a3) (XI_SP(a3) KO_MapLocation_fn_1000a4f0((struct o_1000a4f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
#endif
