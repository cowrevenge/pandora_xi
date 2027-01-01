/* ntTcpDLLRequestGetWork_10115970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpDLLRequestGetWork(struct o_10115970_0 *param_1, struct o_10001e70_v187 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLRequestGetWork(a0, a1, a2) ntTcpDLLRequestGetWork((struct o_10115970_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
