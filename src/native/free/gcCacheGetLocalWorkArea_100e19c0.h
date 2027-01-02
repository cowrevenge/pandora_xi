/* gcCacheGetLocalWorkArea_100e19c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcCacheGetLocalWorkArea(struct o_100e19c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t in_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcCacheGetLocalWorkArea(a0, a1, a2, a3) gcCacheGetLocalWorkArea((struct o_100e19c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
#endif
