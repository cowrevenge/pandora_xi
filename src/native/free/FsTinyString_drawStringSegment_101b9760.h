/* FsTinyString_drawStringSegment_101b9760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTinyString_drawStringSegment(struct o_101b9760_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, struct o_10190830_1 *arg3, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_fswx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTinyString_drawStringSegment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a9) FsTinyString_drawStringSegment((struct o_101b9760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10190830_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
#endif
