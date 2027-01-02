/* CBasePin_ConnectedTo_10262ca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBasePin_ConnectedTo(struct o_10262ca0_0 *arg1, struct o_10005a40_v6732 *arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasePin_ConnectedTo(a0, a1, a2, a3, a4) (XI_SP(a3) CBasePin_ConnectedTo((struct o_10262ca0_0 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
