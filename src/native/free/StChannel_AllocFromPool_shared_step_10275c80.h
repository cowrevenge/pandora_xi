/* StChannel_AllocFromPool_shared_step_10275c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StChannel_AllocFromPool_shared_step(uint32_t param_1, uint32_t *param_2, struct o_10004ed0_0 *param_3, struct o_10004ed0_0 *param_4, struct o_10004ed0_0 *param_5, struct o_100013c0_t3 *param_6, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StChannel_AllocFromPool_shared_step(a0, a1, a2, a3, a4, a5, a6) StChannel_AllocFromPool_shared_step((a0), (uint32_t *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
