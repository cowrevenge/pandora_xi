/* XiBootInitialize_wraps_ClearTwoBuffers_101bcef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiBootInitialize_wraps_ClearTwoBuffers(struct o_101bcef0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiBootInitialize_wraps_ClearTwoBuffers(a0, a1, a2) XiBootInitialize_wraps_ClearTwoBuffers((struct o_101bcef0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
