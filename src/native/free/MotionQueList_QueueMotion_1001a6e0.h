/* MotionQueList_QueueMotion_1001a6e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MotionQueList_QueueMotion(struct o_1001a6e0_0 *self, uint32_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uint32_t arg8, uintptr_t arg9, uintptr_t arg10, struct o_1001a660_8 *arg1, struct o_n17295 **arg2, uint32_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MotionQueList_QueueMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) MotionQueList_QueueMotion((struct o_1001a6e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1001a660_8 *)(uintptr_t)(a8), (struct o_n17295 **)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
