/* KzMotionQueList_set_asterTime_const_1001b1e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzMotionQueList_set_asterTime_const(struct o_100030c0_v14 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzMotionQueList_set_asterTime_const(a0) KzMotionQueList_set_asterTime_const((struct o_100030c0_v14 *)(uintptr_t)(a0))
#endif
