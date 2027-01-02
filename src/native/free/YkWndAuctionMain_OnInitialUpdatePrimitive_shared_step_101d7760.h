/* YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_101d7760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(void *self, uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(a0, a1, a2, a3) YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
