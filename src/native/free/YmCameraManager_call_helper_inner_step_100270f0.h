/* YmCameraManager_call_helper_inner_step_100270f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCameraManager_call_helper_inner_step(struct o_100270f0_0 *param_1, struct x_YmCameraManager *param_2, struct o_100270f0_2 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraManager_call_helper_inner_step(a0, a1, a2) YmCameraManager_call_helper_inner_step((struct o_100270f0_0 *)(uintptr_t)(a0), (struct x_YmCameraManager *)(uintptr_t)(a1), (struct o_100270f0_2 *)(uintptr_t)(a2))
#endif
