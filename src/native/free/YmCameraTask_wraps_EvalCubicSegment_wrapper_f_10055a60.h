/* YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCameraTask_wraps_EvalCubicSegment_wrapper_f(struct o_10055a60_0 *self, struct o_10017520_4 *arg4, uintptr_t arg1, struct o_10017520_4 *arg2, struct o_10017520_4 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraTask_wraps_EvalCubicSegment_wrapper_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) YmCameraTask_wraps_EvalCubicSegment_wrapper_f((struct o_10055a60_0 *)(uintptr_t)(a0), (struct o_10017520_4 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10017520_4 *)(uintptr_t)(a3), (struct o_10017520_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
