/* KzMotionQueList_GetTail_1001b1a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzMotionQueList_GetTail(struct o_1001b1a0_0 *param_1, struct o_1001b1a0_iVar1 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzMotionQueList_GetTail(a0, a1) KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(uintptr_t)(a0), (struct o_1001b1a0_iVar1 **)(uintptr_t)(a1))
#endif
