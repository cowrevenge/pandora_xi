/* CSourcePosition_get_Rate_10268540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CSourcePosition_get_Rate(struct o_1003efc0_0 *arg1, struct o_100033c0_v18 *arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CSourcePosition_get_Rate(a0, a1, a2, a3, a4) (XI_SP(a3) CSourcePosition_get_Rate((struct o_1003efc0_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
