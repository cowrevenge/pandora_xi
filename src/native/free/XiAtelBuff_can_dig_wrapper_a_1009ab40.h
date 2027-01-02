/* XiAtelBuff_can_dig_wrapper_a_1009ab40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelBuff_can_dig_wrapper_a(void *self, struct o_10057fb0_v29323 *arg0, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_can_dig_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a2) XiAtelBuff_can_dig_wrapper_a((void *)(uintptr_t)(a0), (struct o_10057fb0_v29323 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
