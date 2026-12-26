/* KzMotionQueList_read_members_for_GetPrev_1001b1c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzMotionQueList_read_members_for_GetPrev(struct o_1001b1c0_0 *param_1, struct o_1001b1c0_1 *param_2, struct o_1001b1c0_1 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzMotionQueList_read_members_for_GetPrev(a0, a1, a2) KzMotionQueList_read_members_for_GetPrev((struct o_1001b1c0_0 *)(uintptr_t)(a0), (struct o_1001b1c0_1 *)(uintptr_t)(a1), (struct o_1001b1c0_1 **)(uintptr_t)(a2))
#endif
