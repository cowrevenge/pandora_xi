/* recv_0x0F6_tracking_state_100f95e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t recv_0x0F6_tracking_state(struct o_100f95e0_0 *arg0, uint32_t arg1, uintptr_t arg2, uintptr_t *out_eax, uint32_t *out_ecx, struct o_100f95e0_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x0F6_tracking_state(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)recv_0x0F6_tracking_state((struct o_100f95e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (struct o_100f95e0_0 **)(uintptr_t)(a5)))
#endif
