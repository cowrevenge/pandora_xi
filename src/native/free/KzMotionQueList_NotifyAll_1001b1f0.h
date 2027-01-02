/* KzMotionQueList_NotifyAll_1001b1f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzMotionQueList_NotifyAll(struct o_1001b1f0_0 *self, struct o_1001b1f0_1 *arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzMotionQueList_NotifyAll(a0, a1, a2, a3, a4, a5) (XI_SP(a4) KzMotionQueList_NotifyAll((struct o_1001b1f0_0 *)(uintptr_t)(a0), (struct o_1001b1f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
