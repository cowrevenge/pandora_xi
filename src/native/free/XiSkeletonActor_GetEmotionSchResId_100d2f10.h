/* XiSkeletonActor_GetEmotionSchResId_100d2f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_GetEmotionSchResId(uint32_t param_1, uint32_t *out_eax, void *out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_GetEmotionSchResId(a0, a1, a2, a3) XiSkeletonActor_GetEmotionSchResId((a0), (a1), (void *)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
#endif
