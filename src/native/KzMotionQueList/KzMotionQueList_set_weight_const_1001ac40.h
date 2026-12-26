/* KzMotionQueList_set_weight_const_1001ac40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzMotionQueList_set_weight_const(struct o_1001ac40_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzMotionQueList_set_weight_const(a0) KzMotionQueList_set_weight_const((struct o_1001ac40_0 *)(uintptr_t)(a0))
#endif
