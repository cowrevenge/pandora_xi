/* XiActorTimerTask_GetRuntimeClass_adjustor_34_10085d70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActorTimerTask_GetRuntimeClass_adjustor_34(void *self, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActorTimerTask_GetRuntimeClass_adjustor_34(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)XiActorTimerTask_GetRuntimeClass_adjustor_34((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
