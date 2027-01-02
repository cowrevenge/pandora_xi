/* KO_MapLocation_fn_1000a550_1000a550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KO_MapLocation_fn_1000a550(void *self, uintptr_t arg1, uintptr_t arg2, struct o_1000a550_3 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_fn_1000a550(a0, a1, a2, a3, a4) (XI_SP(a4) KO_MapLocation_fn_1000a550((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1000a550_3 *)(uintptr_t)(a3)))
#endif
