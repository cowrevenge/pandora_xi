/* KO_MapLocation_fn_1000a070_1000a070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KO_MapLocation_fn_1000a070(struct o_10009ee0_0 *self, struct o_10005720_v4 **arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_fn_1000a070(a0, a1, a2, a3, a4, a5) (XI_SP(a4) KO_MapLocation_fn_1000a070((struct o_10009ee0_0 *)(uintptr_t)(a0), (struct o_10005720_v4 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
