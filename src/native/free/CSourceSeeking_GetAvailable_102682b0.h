/* CSourceSeeking_GetAvailable_102682b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CSourceSeeking_GetAvailable(struct o_10267ff0_0 *arg1, struct o_100033c0_v18 *arg2, struct o_100033c0_v18 *arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CSourceSeeking_GetAvailable(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CSourceSeeking_GetAvailable((struct o_10267ff0_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (struct o_100033c0_v18 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
